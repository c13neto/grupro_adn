/*
 * Questão: A1 - Trevamata 2
 * Entradas: Um inteiro N (1 <= N <= 13), seguido de N pares (Nome, K) com string sem espacos e peso K (50 <= K <= 150), e um inteiro C (50 <= C <= 250) representando o limite de peso do galho.
 * Lógica: Ler os N amigos e seus pesos, verificar quais possuem peso K > C (ultrapassando o limite suportado pelo galho) mantendo a ordem de leitura.
 * Saídas: Imprimir "Vamos todos encontrar a montanha!" se ninguem exceder C; caso contrario, imprimir "Vamos virar almoço de aranhas gigantes!" seguido dos nomes dos amigos que excederam C, um por linha, na ordem de entrada.
 */
#include <iostream>
#include <string>
#include <utility>
#include <vector>

using namespace std;

int main() {
  vector<pair<string, int>> entrada, caiu;
  int pessoas, peso, limite;
  string nome;
  cin >> pessoas;
  for (size_t i = 0; i < pessoas; i++) {
    cin >> nome >> peso;
    entrada.push_back(make_pair(nome, peso));
  }
  cin >> limite;
  for (size_t i = 0; i < pessoas; i++) {
    if (entrada[i].second > limite) {
      caiu.push_back(make_pair(entrada[i].first, entrada[i].second));
    }
  }
  if (!caiu.empty()) {
    cout << "Vamos virar almoço de aranhas gigantes!";
    for (const auto& pessoa : caiu) {
      cout << "\n" << pessoa.first;
    }
  } else {
    cout << "Vamos todos encontrar a montanha!";
  }
}
