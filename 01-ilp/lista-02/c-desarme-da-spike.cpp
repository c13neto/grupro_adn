/*
 * Questão: C - Desarme da Spike
 * Entradas: Primeira linha com dois inteiros P (1 <= P <= 44, tempo decorrido) e C (1 <= C <= 30, deslocamento ate a Spike); segunda linha com a frase "Fez metade" ou "Nao fez metade" (ler com getline).
 * Lógica: A detonacao ocorre em 45s. O desarme leva 3.5s se "Fez metade" ou 7.0s se "Nao fez metade". Calcular o tempo restante: 45.0 - P - C - tempo_desarme e verificar se >= 0.
 * Saídas: Imprimir "Corre Felipe!" se nao houver tempo; caso contrario, imprimir "Vai desarmar!" na primeira linha e o tempo restante com 1 casa decimal na segunda.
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
