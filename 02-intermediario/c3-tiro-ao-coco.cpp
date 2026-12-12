/*
 * Questão: C3 - Tiro ao coco
 * Entradas: Inteiro N (5 <= N <= 100000); N inteiros C (1 <= C <= N*2) distintos; N inteiros V (0 ou 1) indicando ponto extra; inteiro X (1 <= X <= 100000) seguido de X pares (Y, P) com -10 <= P <= 10.
 * Lógica: Ordenar os cocos mantendo o valor extra associado a cada numero. Para cada consulta (Y, P), localizar a posicao correta de Y (base 0) via busca binaria: se P == 0, somar 5 + V; caso contrario, somar 5 - abs(P).
 * Saídas: Imprimir um unico inteiro representando a pontuacao total obtida por Chiquinho (positiva ou negativa).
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
