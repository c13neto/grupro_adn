#!/usr/bin/env bash
set -uo pipefail

if [[ $# -ne 1 ]]; then
    echo "Uso: ./testar.sh caminho/para/<codigo>-<slug>.cpp"
    exit 1
fi

CPP_FILE="$1"

if [[ ! -f "$CPP_FILE" ]]; then
    echo "Erro: arquivo nao encontrado: $CPP_FILE"
    exit 1
fi

if [[ "$CPP_FILE" != *.cpp ]]; then
    echo "Erro: o arquivo deve ter extensao .cpp: $CPP_FILE"
    exit 1
fi

if [[ "$(command -v g++)" == *ccache* ]] && ! [ -w "${CCACHE_DIR:-$HOME/.cache/ccache}" ]; then
    export CCACHE_DISABLE=1
fi

TMP_BIN="tmp_bin_$$"
TMP_BIN14="tmp_bin14_$$"
TMP_OUT="tmp_out_$$"
trap 'rm -f "$TMP_BIN" "$TMP_BIN14" "$TMP_OUT"' EXIT INT TERM

echo "==> Verificando compilacao C++17: $CPP_FILE"
if ! g++ -std=c++17 -Wall -Wextra -O2 "$CPP_FILE" -o "$TMP_BIN"; then
    echo "Erro na compilacao C++17."
    exit 1
fi

echo "==> Verificando compilacao C++14: $CPP_FILE"
if ! g++ -std=c++14 -Wall -Wextra -O2 "$CPP_FILE" -o "$TMP_BIN14"; then
    echo "Erro na compilacao C++14."
    exit 1
fi

DIR=$(dirname "$CPP_FILE")
FILENAME=$(basename "$CPP_FILE")
BASENAME="${FILENAME%.cpp}"
if [[ "$BASENAME" == *-* ]]; then
    CODE="${BASENAME%%-*}"
else
    CODE="$BASENAME"
fi

shopt -s nullglob
IN_FILES=("$DIR/${CODE}_ex"*"_in.txt")
if [[ ${#IN_FILES[@]} -eq 0 ]]; then
    IN_FILES=("$DIR/${BASENAME}_ex"*"_in.txt")
fi
shopt -u nullglob

if [[ ${#IN_FILES[@]} -eq 0 ]]; then
    echo "Aviso: nenhum arquivo de entrada (${CODE}_ex*_in.txt) encontrado em $DIR"
    exit 1
fi

mapfile -t SORTED_IN_FILES < <(printf '%s\n' "${IN_FILES[@]}" | sort -V)

TOTAL=0
PASSED=0

for IN_FILE in "${SORTED_IN_FILES[@]}"; do
    OUT_FILE="${IN_FILE%_in.txt}_out.txt"
    TEST_NAME=$(basename "$IN_FILE" _in.txt)

    if [[ ! -f "$OUT_FILE" ]]; then
        echo "[$TEST_NAME] Erro: arquivo de saida esperado nao encontrado ($OUT_FILE)"
        TOTAL=$((TOTAL + 1))
        continue
    fi

    TOTAL=$((TOTAL + 1))

    if command -v timeout >/dev/null 2>&1; then
        timeout 5s "./$TMP_BIN" < "$IN_FILE" > "$TMP_OUT"
        RET=$?
    else
        "./$TMP_BIN" < "$IN_FILE" > "$TMP_OUT"
        RET=$?
    fi

    if [[ $RET -ne 0 ]]; then
        echo "[$TEST_NAME] FALHOU (codigo de saida: $RET)"
        continue
    fi

    if diff -u -w -B "$OUT_FILE" "$TMP_OUT" > /dev/null 2>&1; then
        echo "[$TEST_NAME] PASSOU"
        PASSED=$((PASSED + 1))
    else
        echo "[$TEST_NAME] FALHOU"
        diff -u -w -B "$OUT_FILE" "$TMP_OUT" || true
    fi
done

echo "==> Resumo: $PASSED/$TOTAL testes passaram."

if [[ $PASSED -eq $TOTAL ]]; then
    exit 0
else
    exit 1
fi
