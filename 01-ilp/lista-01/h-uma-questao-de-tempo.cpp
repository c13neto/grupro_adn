/*
 * Questão: H - Uma Questão de Tempo
 * Entradas: Seis inteiros A, B, C, D, E e F (1 <= A..F <= 4000) em uma linha, representando os anos para os quais Luther, Diego, Alisson, Klaus, Ben e Viktor foram transportados.
 * Lógica: Como Five parte de 2023 e volta a 2023 para cada irmao, cada irmao viaja 2 * |2023 - ano| anos, e Five viaja a soma dos deslocamentos dos seis irmaos.
 * Saídas: Imprimir 7 linhas no formato "<Nome> <anos>" na ordem: Luther, Diego, Alisson, Klaus, Five, Ben, Viktor.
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
    int a, b, c, d, e, f, luther, diego, alisson, klaus, ben, viktor, five;

    cin >> a >> b >> c >> d >> e >> f;
    luther = 2 * abs(2023 - a);
    diego = 2 * abs(2023 - b);
    alisson = 2 * abs(2023 - c);
    klaus = 2 * abs(2023 - d);
    ben = 2 * abs(2023 - e);
    viktor = 2 * abs(2023 - f);
    five = luther + diego + alisson + klaus + ben + viktor;

    cout << "Luther " << luther << endl
         << "Diego " << diego << endl
         << "Alisson " << alisson << endl
         << "Klaus " << klaus << endl
         << "Five " << five << endl
         << "Ben " << ben << endl
         << "Viktor " << viktor << endl;

    return 0;
}
