/*
 * Questão: F - Blasphemous
 * Entradas: Inteiro N (1 <= N <= 100, numero de fases), N inteiros X (0 = livre, 1 = altar Prie Dieu que restaura vida para M, 2..1000 = dano de chefe) e inteiro M (1 <= M <= 1000, vida maxima/inicial).
 * Lógica: Simular a vida partindo de M: se X == 1, restaurar vida = M; se X >= 2, subtrair X da vida atual; se a vida ficar <= 0 em algum momento, o personagem morre.
 * Saídas: Imprimir "Yes, you can" se terminar todas as fases com vida > 0, ou "You Died" caso contrario.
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
