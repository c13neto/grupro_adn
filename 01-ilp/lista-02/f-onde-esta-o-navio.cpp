/*
 * Questão: F - Onde está o navio?
 * Entradas: Dois inteiros X e Y (-50 <= X, Y <= 150) representando as coordenadas fornecidas pelo log pose.
 * Lógica: Coordenadas validas satisfazem (0 < X < 100 && 0 < Y < 100). Se validas, verificar se alguma delas > 70 (longe) ou ambas <= 70 (perto).
 * Saídas: Imprimir "Coordenada invalida", "Coordenada valida e o navio esta longe" ou "Coordenada valida e o navio esta perto".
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
    int x, y;

    cin >> x >> y;
    if (x > 100 || x < 0 || y > 100 || y < 0)
    {
        cout << "Coordenada invalida\n";
    }
    else if ((x > 70 || y > 70))
    {
        cout << "Coordenada valida e o navio esta longe\n";
    }
    else
    {
        cout << "Coordenada valida e o navio esta perto\n";
    }

    return 0;
}
