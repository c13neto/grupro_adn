/*
 * Questão: F - Entregas do Lobo Mau
 * Entradas: Primeira linha com dois inteiros T e D (1 <= T, D <= 1000, extensao da estrada e distancia entre pedagios); segunda linha com dois inteiros V e P (1 <= V, P <= 100, custo por km e custo por pedagio).
 * Lógica: O numero de pedagios pagos na estrada e a divisao inteira (T / D); o custo total e T * V + (T / D) * P.
 * Saídas: Imprimir um unico inteiro representando o valor total da travessia.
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
    int t, d, v, p, pedagio;

    cin >> t >> d >> v >> p;
    pedagio = t * v + (t / d) * p;
    cout << pedagio << endl;

    return 0;
}
