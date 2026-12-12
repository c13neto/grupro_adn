/*
 * Questão: A3 - Seleção de Hogwarts
 * Entradas: Um inteiro N (1 <= N <= 100), seguido de N triplas (nome, idade, habilidade) com 8 <= idade <= 15 e habilidade em {"magia", "pocoes", "defesa", "herbologia"}, e ao final A (1 <= A <= N), X (8 <= X <= 11), Y (11 <= Y <= 15) e a habilidade predominante.
 * Lógica: Selecionar ate A candidatos em duas etapas: (1) na ordem de inscricao, quem possui a habilidade predominante e idade <= Y; (2) se ainda houver vagas, preencher por idade crescente de X ate Y (na ordem de inscricao dentro de cada idade).
 * Saídas: Imprimir os nomes dos selecionados na ordem de inscricao original, um por linha, e ao final imprimir "Total de selecionados: T".
 */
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
