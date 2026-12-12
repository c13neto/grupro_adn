/*
 * Questão: D2 - Round-Robin
 * Entradas: Dois inteiros N (1 <= N <= 100) e M (0 <= M <= 10^4), seguidos de N inteiros E_i (1 <= E_i <= 10^3) representando os tempos de execucao iniciais na fila.
 * Lógica: Simular o escalonamento Round-Robin com quantum de 1 minuto por M passos (ou ate a fila esvaziar): a cada minuto, retirar o processo da frente, decrementar 1 de seu tempo e, se restar > 0, reinseri-lo no final da fila.
 * Saídas: Imprimir "pronto" se a fila terminar vazia; caso contrario, imprimir duas linhas: o tamanho restante da fila na primeira linha e os tempos restantes separados por espaco na segunda.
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
