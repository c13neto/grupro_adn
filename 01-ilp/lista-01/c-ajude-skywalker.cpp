/*
 * Questão: C - Ajude Skywalker
 * Entradas: Cinco inteiros A, B, C, D, E (0 <= A, B, C, D, E <= 1000; B + C + D + E <= A), representando o total de naves no quadrante e as naves amigas a frente, direita, esquerda e atras.
 * Lógica: Subtrair o total de naves amigas do total sondado no quadrante: A - (B + C + D + E).
 * Saídas: Imprimir um unico inteiro com a quantidade de naves inimigas.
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

    int a, b, c, d, e, naves;

    cin >> a >> b >> c >> d >> e;

    naves = a - (b + c + d + e);

    cout << naves << endl;

    return 0;
}
