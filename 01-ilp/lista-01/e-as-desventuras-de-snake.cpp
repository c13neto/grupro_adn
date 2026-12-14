/*
 * Questão: E - As desventuras de Snake
 * Entradas: Primeira linha com 3 inteiros Q1, Q2, Q3 (6 <= Qi <= 20, ovos coletados) e segunda linha com 3 inteiros E1, E2, E3 (0 <= Ei <= 2, ovos envenenados).
 * Lógica: Somar o total coletado (Q1 + Q2 + Q3) e subtrair os ovos envenenados e 2 ovos perdidos por cada envenenamento, ou seja, total -= 3 * (E1 + E2 + E3).
 * Saídas: Imprimir um unico inteiro com a quantidade restante de ovos.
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
    int q1, q2, q3, e1, e2, e3, total;

    cin >> q1 >> q2 >> q3 >> e1 >> e2 >> e3;
    total = q1 + q2 + q3;
    total -= 3 * (e1 + e2 + e3);

    cout << total << endl;

    return 0;
}
