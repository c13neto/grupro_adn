/*
 * Questão: H - Masmorra
 * Entradas: Um inteiro N (1 < N <= 20), seguido de N linhas contendo um caractere ('t', 'm' ou 'b') e um inteiro (q ou c em [1,2], ou f em [1,5]).
 * Lógica: O personagem inicia no nivel 1. Para cada porta: 't q' soma q ao nivel; 'b c' subtrai c (minimo 0); 'm f' imprime "Combate iniciado" e, se nivel >= f, imprime "VITORIA" e soma 1 ao nivel, senao imprime "Derrota! Fim da aventura" e encerra. Ao atingir nivel >= 5, imprime "Aventura concluida" e encerra.
 * Saídas: Imprimir as mensagens de combate, vitoria/derrota ou "Aventura concluida" conforme os eventos, ou apenas uma linha em branco se encerrar todas as portas entre Lv 0 e Lv 4.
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
