/*
 * Questão: B1 - Yoda seleciona padawans
 * Entradas: Um inteiro N (1 <= N <= 1000), seguido de N linhas com string Nome (ate 5 letras maiusculas, sem repeticao), inteiro M (1 <= M <= 100, missoes atribuidas) e inteiro P (0 <= P <= 100, missoes nao cumpridas).
 * Lógica: Calcular as missoes completadas (M - P) de cada jovem Jedi e ordenar a lista em ordem alfabetica crescente pelo nome.
 * Saídas: Imprimir um padawan por linha no formato "<Nome> <M - P>", em ordem crescente de nome.
 */
#include <bits/stdc++.h>
#include <utility>
#include <iostream>

struct caminho
{
    std::string nome;
    int missoes, faltantes, cumpridas;
};

bool ordernar(const caminho &inicio, const caminho &final)
{
    return (inicio.nome < final.nome);
}

int main()
{
    std::vector<caminho> deveres;
    int padawans;

    std::cin >> padawans;
    deveres.resize(padawans);

    for (int i = 0; i < padawans; i++)
    {
        std::cin >> deveres[i].nome >> deveres[i].missoes >> deveres[i].faltantes;
        deveres[i].cumpridas = deveres[i].missoes - deveres[i].faltantes;
    }

    std::sort(deveres.begin(), deveres.end(), ordernar);

    for (int i = 0; i < padawans; i++)
    {
        std::cout << deveres[i].nome << " " << deveres[i].cumpridas << "\n";
    }

    return 0;
}
