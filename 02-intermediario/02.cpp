#include <bits/stdc++.h>
#include <utility>
#include <iostream>

int main()
{
    std::vector<std::pair<long long, long long>> bonus_multi;
    std::pair<long long, long long> xp_bonus, entrada_saida;
    entrada_saida.first = 0;
    entrada_saida.second = 0;

    std::cin >> entrada_saida.first;
    bonus_multi.resize(entrada_saida.first);
    for (int i = 0; i < entrada_saida.first; i++)
    {
        std::cin >> bonus_multi[i].first;
    }
    for (int i = 0; i < entrada_saida.first; i++)
    {
        std::cin >> bonus_multi[i].second;
    }
    std::cin >> xp_bonus.first;
    std::cin >> xp_bonus.second;
    for (int i = 0; i < entrada_saida.first; i++)
    {
        entrada_saida.second += bonus_multi[i].first * (bonus_multi[i].second + xp_bonus.second);
    }
    if (entrada_saida.second >= xp_bonus.first)
    {
        std::cout << "Upou de Nivel!\n";
    }
    else
    {
        std::cout << "Nao foi dessa vez!\n";
    }

    return 0;
}
