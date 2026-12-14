/*
 * Questão: H - Fazendo um gol
 * Entradas: Primeira linha com dois caracteres z e g ('e' ou 'd', direcao do zagueiro e do goleiro na perspectiva deles); segunda linha com dois caracteres d e c ('e' ou 'd', drible e chute do atacante na perspectiva dele).
 * Lógica: Como atacante e defensores estao frente a frente, 'e' de um corresponde a 'd' do outro: passam pelo zagueiro quando z == d ("Driblado") e bloqueiam quando z != d ("Bloqueado"). Passando pelo zagueiro, o goleiro pega quando g != c e e gol quando g == c.
 * Saídas: Imprimir "Bloqueado" (linha unica) ou "Driblado" seguido de "...e o goleiro pega" ou "Gol" na segunda linha.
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

    char z, g, d, c;
    cin >> z >> g >> d >> c;

    if (z != d)
    {
        cout << "Bloqueado\n";
    }
    else
    {
        cout << "Driblado\n";

        if (g == c)
        {
            cout << "Gol\n";
        }
        else
        {
            cout << "...e o goleiro pega\n";
        }
    }

    return 0;
}
