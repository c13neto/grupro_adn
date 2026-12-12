/*
 * Questão: C2 - Colonos marcianos 2.0
 * Entradas: Inteiros N (2 <= N <= 10^4, vagas) e Q (10^6 <= Q <= 10^9, candidatos); Q pares (NQi, IdQi) com nota (0 <= NQi <= 10^4) e ID (1 <= IdQi <= 10^9); inteiro C (1 <= C <= Q) seguido de C pares (NCi, IdCi) para consulta.
 * Lógica: Ordenar os Q candidatos por nota decrescente e, em caso de empate, por ID crescente (mais novo primeiro), mantendo os N primeiros selecionados ou usando busca binaria/estrutura eficiente para consultar se cada (NCi, IdCi) esta entre os N selecionados.
 * Saídas: Imprimir "Sim" ou "Nao", um por linha, para cada uma das C consultas.
 */
#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <cmath>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    // Implemente sua solução aqui

    return 0;
}
