/*
 * Questão: E2 - Tetrês
 * Entradas: Dois inteiros N (1 <= N < 100) e M (1 <= M < 100), seguidos de N linhas contendo strings de 3 caracteres ('0' ou '1') representando os blocos a empilhar.
 * Lógica: Manter uma pilha representando a torre. Ao receber um bloco, se o topo da torre for seu complemento bit-a-bit (ex: "100" e "011"), remover o topo e somar 10 pontos; caso contrario, empilhar o bloco. Se em algum momento a altura atingir M, encerrar com game over.
 * Saídas: Imprimir a pontuacao final ou "game over" caso a torre alcance a altura maxima M.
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
