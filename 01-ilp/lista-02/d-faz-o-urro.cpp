/*
 * Questão: D - Faz o urro!
 * Entradas: Tres inteiros A, B e C (0 <= A, B, C <= 80; A + B + C <= 100), representando o stress causado pelo Burro, Gato de Botas e Fiona.
 * Lógica: Somar total = A + B + C. Shrek da o urro se total > 80, total < 20, ou se algum personagem sozinho ultrapassar 50 (A > 50 || B > 50 || C > 50).
 * Saídas: Imprimir "Shrek vai dar o urro!" se alguma condicao de urro for satisfeita, ou "Shrek ficou calmo." caso contrario.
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
    int a, b, c, soma;

    cin >> a >> b >> c;

    soma = a + b + c;

    if (soma > 80 || soma < 20 || a > 50 || b > 50 || c > 50)
    {
        cout << "Shrek vai dar o urro!" << endl;
    }
    else
    {
        cout << "Shrek ficou calmo." << endl;
    }

    return 0;
}
