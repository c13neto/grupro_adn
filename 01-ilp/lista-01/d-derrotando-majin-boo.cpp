/*
 * Questão: D - Derrotando Majin Boo
 * Entradas: Tres inteiros A (1000 <= A <= 8000), B e C (100 <= B, C <= 75000000), representando o poder de Goku, o poder medio por pessoa e a quantidade de pessoas.
 * Lógica: Calcular A + B * C utilizando inteiro de 64 bits (long long) para evitar overflow (B * C pode chegar a 5.625 * 10^15).
 * Saídas: Imprimir um unico inteiro D com o poder total acumulado da Genki Dama.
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

    long long a, b, c, d;

    cin >> a >> b >> c;

    d = a + b * c;

    cout << d << endl;

    return 0;
}
