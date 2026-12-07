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
