/*
 * Questão: C - Desarme da Spike
 * Entradas: Primeira linha com dois inteiros P (1 <= P <= 44, tempo decorrido) e C (1 <= C <= 30, deslocamento ate a Spike); segunda linha com a frase "Fez metade" ou "Nao fez metade" (ler com getline).
 * Lógica: A detonacao ocorre em 45s. O desarme leva 3.5s se "Fez metade" ou 7.0s se "Nao fez metade". Calcular o tempo restante: 45.0 - P - C - tempo_desarme e verificar se >= 0.
 * Saídas: Imprimir "Corre Felipe!" se nao houver tempo; caso contrario, imprimir "Vai desarmar!" na primeira linha e o tempo restante com 1 casa decimal na segunda.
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
    int p, c;
    double d, t;
    string estado;

    cin >> p >> c;
    cin.ignore();
    getline(cin, estado);

    if (!estado.empty() && estado.back() == '\r')
    {
        estado.pop_back();
    }

    if (estado == "Fez metade")
    {
        d = 3.5;
    }
    else
    {
        d = 7;
    }
    t = 45 - p - c - d;

    if (t >= -1e-9)
    {
        if (t < 0)
            t = 0.0;

        cout << fixed << setprecision(1);
        cout << "Vai desarmar!" << "\n"
             << t << "\n";
    }
    else
    {
        cout << "Corre Felipe!" << "\n";
    }

    return 0;
}
