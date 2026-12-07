#include <bits/stdc++.h>
#include <algorithm>

struct calendario
{
    unsigned int dia;
    unsigned int mes;
    unsigned int ano;
};

bool ordernar(const calendario &viagem_comeco, const calendario &viagem_fim)
{
    if (viagem_comeco.ano != viagem_fim.ano)
    {
        return viagem_comeco.ano < viagem_fim.ano;
    }
    if (viagem_comeco.mes != viagem_fim.mes)
    {
        return viagem_comeco.mes < viagem_fim.mes;
    }
    if (viagem_comeco.dia != viagem_fim.dia)
    {
        return viagem_comeco.dia < viagem_fim.dia;
    }
}

int main()
{
    std::vector<calendario> maquina_do_tempo;
    calendario entrada;

    while (std::cin >> entrada.dia >> entrada.mes >> entrada.ano)
    {
        maquina_do_tempo.push_back(entrada);
    }
    std::sort(maquina_do_tempo.begin(), maquina_do_tempo.end(), ordernar);

    for (const calendario &c : maquina_do_tempo)
    {
        std::cout << c.dia << ' ' << c.mes << ' ' << c.ano << std::endl;
    }

    return 0;
}
