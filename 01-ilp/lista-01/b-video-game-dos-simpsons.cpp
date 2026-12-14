/*
 * Questão: B - Video game dos Simpsons
 * Entradas: Dois numeros reais X e Y (0.0 <= X, Y <= 1000.00), cada um em uma linha.
 * Lógica: Ler X e Y em ponto flutuante (double) e somar ambos os valores.
 * Saídas: Imprimir uma unica linha com o valor total (X + Y) formatado com 2 casas decimais.
 */
#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <cmath>
#include <iomanip>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    double x, y, soma;

    cin >> x >> y;

    soma = x + y;

    cout << fixed << setprecision(2);
    cout << soma << endl;

    return 0;
}
