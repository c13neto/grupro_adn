/*
 * Questão: H - Batalha de Yavin
 * Entradas: Dois inteiros N (3 <= N <= 100) e M (1 <= M <= 1000, teleportes); matriz N x N de 0 e 1 (naves inimigas); seguido de M pares (L, C) 0-based representando os teleportes de Luke.
 * Lógica: Para cada teleporte (L, C), percorrer a coluna C para cima (linha de L - 1 ate 0): ao encontrar a primeira celula com valor 1, destruir a nave (zerar a celula para nao contar duas vezes), incrementar o placar e parar o disparo.
 * Saídas: Imprimir um unico inteiro com o total de naves destruidas por Luke.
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
