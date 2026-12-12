/*
 * Questão: B - Cinema
 * Entradas: Dois inteiros F (1 <= F <= 30, fileiras) e C (2 <= C <= 30, assentos por fileira), seguidos de F linhas com C inteiros (0 = vago, 1 = ocupado).
 * Lógica: Percorrer cada fileira i (0..F-1) e cada par adjacente (j, j+1) buscando duas posicoes consecutivas iguais a 0, convertendo os indices para base 1 (i + 1, j + 1 e j + 2).
 * Saídas: Primeira linha: "Fileira: <F>"; segunda linha: "Assentos: <X> e <Y>".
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
