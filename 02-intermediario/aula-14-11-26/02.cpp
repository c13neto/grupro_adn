#include <bits/stdc++.h>
#include <utility>
#include <iostream>

int main(int argc, char const *argv[])
{
   int missoes_cumpridas;
    std::vector<std::pair<int,int>> bonus_multi;
    std::cin >> missoes_cumpridas;
    for (size_t i = 0; i < missoes_cumpridas; i++)
    {
        std::cin >> bonus_multi[i].first;
    }
 for (size_t i = 0; i < missoes_cumpridas; i++)
 {
     std::cin >> bonus_multi[i].second;
 }
    return 0;
}
