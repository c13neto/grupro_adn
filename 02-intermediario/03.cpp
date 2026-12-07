#include <bits/stdc++.h>
#include <utility>
#include <iostream>

typedef struct
{
    std::string
        nome,
        habilidade;
    int
        idade;
    bool
        aceitacao = false;

} bruxo_hogwarts;

int main()
{
    std::vector<bruxo_hogwarts>
        alunos;

    std::pair<int, int>
        quantidade_selecionados,
        idade_min_max;

    std::pair<std::string, int>
        habilidadeDesejada_quantidadeSelecionados;

    std::cin >>
        quantidade_selecionados.first;

    alunos.resize(quantidade_selecionados.first);
    habilidadeDesejada_quantidadeSelecionados.second = 0;

    for (int i = 0; i < quantidade_selecionados.first; i++)
    {
        std::cin >>
            alunos[i].nome >>
            alunos[i].idade >>
            alunos[i].habilidade;
    }

    std::cin >>
        quantidade_selecionados.second >>
        idade_min_max.first >>
        idade_min_max.second >>
        habilidadeDesejada_quantidadeSelecionados.first;

    for (int i = 0; i < quantidade_selecionados.first; i++)
    {
        if (alunos[i].habilidade == habilidadeDesejada_quantidadeSelecionados.first &&
            alunos[i].idade <= idade_min_max.second &&
            habilidadeDesejada_quantidadeSelecionados.second < quantidade_selecionados.second)
        {
            alunos[i].aceitacao = true;
            habilidadeDesejada_quantidadeSelecionados.second++;
        }
    }

    if (habilidadeDesejada_quantidadeSelecionados.second < quantidade_selecionados.second)
    {
        for (int idade = idade_min_max.first; idade <= idade_min_max.second; idade++)
        {
            for (int i = 0; i < quantidade_selecionados.first; i++)
            {
                if (alunos[i].idade == idade &&
                    habilidadeDesejada_quantidadeSelecionados.second < quantidade_selecionados.second &&
                    !alunos[i].aceitacao)
                {
                    alunos[i].aceitacao = true;
                    habilidadeDesejada_quantidadeSelecionados.second++;
                }
            }
        }
    }
    for (int i = 0; i < quantidade_selecionados.first; i++)
    {
        if (alunos[i].aceitacao)
        {
            std::cout << alunos[i].nome
                      << "\n";
        }
    }
    std::cout << "Total de selecionados: "
              << habilidadeDesejada_quantidadeSelecionados.second
              << "\n";

    return 0;
}
