#include <bits/stdc++.h>
#include <utility>
#include <iostream>

int main()
{
    std::vector<std::pair<int, int>> bonus_multi;
    std::pair<int, int> xp_bonus, entrada_saida;
    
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
        entrada_saida.second = bonus_multi[i].first * bonus_multi[i].second;
    }
    
    return 0;
}
