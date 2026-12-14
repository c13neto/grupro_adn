/*
 * Questão: E - WALL-E: Ajude o planeta
 * Entradas: Cinco inteiros R1, R2, R3, R4 e R5 (0 <= Ri <= 1000) em uma linha, representando as medicoes de radiacao em cinco pontos.
 * Lógica: Calcular a media das 5 medicoes (< 300: seguro, 300..600: instavel, > 600: altamente perigoso) e verificar se algum ponto individual excedeu 600.
 * Saídas: Imprimir na primeira linha "Ambiente seguro", "Ambiente instavel" ou "Ambiente altamente perigoso"; se algum Ri > 600, imprimir na segunda linha "Pelo menos um local altamente perigoso".
 */
#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <cmath>
#include <cstdio>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int r1, r2, r3, r4, r5;

    cin >> r1 >> r2 >> r3 >> r4 >> r5;

    double media = (r1 + r2 + r3 + r4 + r5) / 5.0;

    if (media < 300.0)
    {
        cout << "Ambiente seguro \n";
    }
    else if (media > 600.0)
    {
        cout << "Ambiente altamente perigoso\n";
    }
    else
    {
        cout << "Ambiente instavel\n";
    }
    if (r1 > 600 || r2 > 600 || r3 > 600 || r4 > 600 || r5 > 600)
    {
        cout << "Pelo menos um local altamente perigoso\n";
    }

    return 0;
}
