/*
 * Questão: B - Super Mario Bros
 * Entradas: Tres inteiros SC (0 <= SC <= 30), MM (0 <= MM <= 6) e CK (0 <= CK <= 3) representando respectivamente Star Coins, Mega Mushrooms e Carapacas Koopa Azul encontradas.
 * Lógica: Cada mundo tem 30 Star Coins, 6 Mega Mushrooms e 3 Carapacas Koopa Azul. Verificar se SC == 30; caso nao, calcular o restante de cada item (30 - SC, 6 - MM, 3 - CK).
 * Saídas: Imprimir "PROXIMO MUNDO" se SC == 30; caso contrario, imprimir "<30-SC> <6-MM> <3-CK>".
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
    int sc, mm, ck;

    cin >> sc >> mm >> ck;

    if (sc == 30)
    {
        cout << "PROXIMO MUNDO" << endl;
    }
    else
    {
        cout << (30 - sc) << ' ' << (6 - mm) << ' ' << (3 - ck) << '\n';
    }

    return 0;
}
