/*
 * Questão: G - Liga da Justiça
 * Entradas: Primeira linha com inteiros A e B (1 <= A, B <= 100, base e altura do triangulo); segunda linha com inteiros C e D (1 <= C, D <= 100, base e altura do retangulo).
 * Lógica: Calcular area_tri = (A * B) / 2.0 e area_ret = C * D. E possivel construir se o triangulo couber no retangulo (A <= C && B <= D, ou rotacionado A <= D && B <= C; verificar tambem area_tri <= area_ret). Sobra = area_ret - area_tri se couber, ou area_ret caso nao caiba.
 * Saídas: Primeira linha: "Ao infinito e alem." ou "Vamos treinar na caverna do Superman."; segunda linha: area_tri, area_ret e area restante com 1 casa decimal.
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
