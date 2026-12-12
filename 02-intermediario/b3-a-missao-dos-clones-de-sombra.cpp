/*
 * Questão: B3 - A Missão dos Clones de Sombra
 * Entradas: Um inteiro N (1 <= N <= 20), seguido de N pares (Codinome, C) com C (10 <= C <= 500), e por fim um inteiro R (100 <= R <= 5000) representando a reserva maxima de chakra.
 * Lógica: Somar o chakra de todos os clones. Se o total ultrapassar R, ordenar por chakra decrescente e dispensar os clones de maior consumo ate que o total restante nao exceda R.
 * Saídas: Imprimir "Missao cumprida, Dattebayo!" se total <= R; caso contrario, imprimir "Chakra insuficiente! Dispensar clones:" seguido dos codinomes dispensados, um por linha.
 */
#include <bits/stdc++.h>
#include <algorithm>

bool ordernar(const std::pair<std::string, int> &comeco, const std::pair<std::string, int> &final){
    return comeco.second > final.second;
}

int main()
{
    std::vector<std::pair<std::string, int>> clones;
    int quantidades_clones, chakra, soma = 0;

    std::cin >> quantidades_clones;
    clones.resize(quantidades_clones);
    for (int i = 0; i < quantidades_clones; i++)
    {
        std::cin >> clones[i].first >> clones[i].second;
    }
    std::cin >> chakra;
    
    std::sort(clones.begin(), clones.end(), ordernar);

    for (int i = 0; i < quantidades_clones; i++)
    {   
        soma += clones[i].second;
    }
    if (soma <= chakra)
    {
        std::cout << "Missao cumprida, Dattebayo!" << std::endl;
    }
    else
    {
        std::cout << "Chakra insuficiente! Dispensar clones:" << std::endl;
        for (int i = 0; i < quantidades_clones ; i++)
        {
            if (soma > chakra)
            {
                std::cout << clones[i].first << std::endl;
                soma -= clones[i].second;
            }
            
        }
        
    }
    
    
    
    
    return 0;
}
