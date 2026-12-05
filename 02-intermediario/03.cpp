#include <bits/stdc++.h>
#include <utility>
#include <iostream>

typedef struct
{
    std::string nome;
    int idade;
    std::string habilidade;
} bruxo_hogwarts;

int main()
{
    std::vector<bruxo_hogwarts> alunos;
    std::pair<int, int> quantidade_selecionados, idade_min_max;
    std::cin >> quantidade_selecionados.first;
    alunos.resize(quantidade_selecionados.first);
    std::string habilidade_desejada;
    int selecionados = 0;
    for (int i = 0; i < quantidade_selecionados.first; i++)
    {
        std::cin >> alunos[i].nome, alunos[i].idade, alunos[i].habilidade;
    }
    std::cin >> quantidade_selecionados.second;
    std::cin >> idade_min_max.first, idade_min_max.second;
    std::cin >> habilidade_desejada;
    for (int i = 0; i < quantidade_selecionados.first; i++)
    {
        if (selecionados <= quantidade_selecionados.second && habilidade_desejada == alunos[i].habilidade && alunos[i].idade >= idade_min_max.first && alunos[i].idade <= idade_min_max.second)
        {
            std::cout << alunos[i].nome;
            selecionados++;
        }
    }
    std::cout << "Total de selecionados: " << selecionados << "\n";
    return 0;
}
