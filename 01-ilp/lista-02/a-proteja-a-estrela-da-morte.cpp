/*
 * Questão: A - Proteja a Estrela da Morte
 * Entradas: Um unico inteiro N (0 <= N <= 100) indicando o nivel de ameaca detectado pelos sensores.
 * Lógica: Verificar com condicional simples se N >= 50.
 * Saídas: Imprimir "Ativar escudos" se N >= 50, ou "Susse no musse" caso contrario.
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
    unsigned int n;

    if (cin >> n)
    {
        if (n >= 50)
        {
            std::cout << "Ativar escudos\n";
        }
        else
        {
            std::cout << "Susse no musse\n";
        }
    }

    return 0;
}
