/*
 * Questão: F - Primeiro Carro
 * Entradas: Primeira linha com inteiro N (1 <= N <= 24, meses) e real Y (5000.00 <= Y <= 15000.00, preco do carro); seguido de N linhas com valores reais X (-1000.00 <= X <= 3000.00) depositados/retirados por mes.
 * Lógica: Acumular o saldo mes a mes somando X. Na primeira vez em que saldo >= Y, registrar o mes M (1-indexado) e subtrair Y do saldo (compra imediata); continuar atualizando o saldo ate o fim dos N meses. Se nunca atingir Y, M = 0.
 * Saídas: Imprimir uma unica linha com M e o valor final V da caixinha com 2 casas decimais (ex: "5 2000.00").
 */
#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <cmath>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    // Implemente sua solução aqui

    return 0;
}
