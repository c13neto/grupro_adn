/*
 * Questão: G - Hornet e o caminho seguro para Sherma
 * Entradas: Inteiro P (25 <= P <= 100, poder inicial) e inteiro impar N (3 <= N <= 19), seguidos de matriz N x N com o poder K (0 <= K <= 75) de cada criatura.
 * Lógica: Percorrer a matriz em zigue-zague (linhas pares da esquerda para direita, linhas impares da direita para esquerda): se K == 0 ou K <= P, Hornet derrota e ganha +1 de poder (ou se K > 0); se K > P, perde (K - P) de poder e, caso poder <= 0, interrompe informando o inimigo fatal e sua posicao 1-based.
 * Saídas: Imprimir "GUARANA <poder_final>" se completar o caminho, ou "Salve Sherma" seguido de "<K> <L>X<C>" (1-based) na segunda linha.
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
