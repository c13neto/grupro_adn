/*
 * Questão: A - Grandes tesouros
 * Entradas: Seis inteiros t1..t6 (1 <= ti <= 10) em uma linha, representando os valores em ouro de cada tesouro.
 * Lógica: Ler os 6 inteiros e calcular a soma total deles.
 * Saídas: Imprimir uma unica linha contendo um numero inteiro com a soma dos 6 valores.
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
    int t1, t2, t3, t4, t5, t6, soma;

    cin >> t1 >> t2 >> t3 >> t4 >> t5 >> t6;

    soma = t1+t2+t3+t4+t5+t6;

    cout << soma << endl;

    return 0;
}
