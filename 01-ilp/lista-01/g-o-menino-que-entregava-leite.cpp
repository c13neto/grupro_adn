/*
 * Questão: G - O menino que entregava leite
 * Entradas: Tres inteiros X, Y e R (1 <= X, Y, R <= 100), representando comprimento e largura da carrocinha e o raio da base circular de cada garrafa.
 * Lógica: Cada garrafa ocupa um quadrado de lado D = 2 * R sem empilhamento; a quantidade maxima e (X / (2 * R)) * (Y / (2 * R)).
 * Saídas: Imprimir um unico inteiro com a quantidade de garrafas que cabem na carrocinha.
 */
#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <cmath>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int x, y, r, garrafas;

    cin >> x >> y >> r;

    garrafas = (x / (2 * r)) * (y / (2 * r));

    cout << garrafas << endl;
    return 0;
}
