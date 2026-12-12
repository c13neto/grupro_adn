# PROGRESS — Organização do Repositório `grupro_adn` (69 Questões JUDE IC-UFBA)

## Último Estado / Próximo Passo

- **Último Estado:** Passo 12 concluído — **69/69 questões organizadas e auditadas** (`21` em `02-intermediario/` e `48` em `01-ilp/`), **150 pares de casos de teste** (`300` arquivos `.txt`) criados e validados sem caracteres invisíveis, os 6 `.cpp` existentes preservados byte-a-byte e aprovados em `./testar.sh` (12/12 casos), e todos os 63 novos templates compilando sem warnings em C++14 e C++17.
- **Próximo Passo:** Repositório pronto para uso. Implementar suas soluções nos templates de `02-intermediario/` e `01-ilp/` e validar localmente com `./testar.sh <caminho>.cpp`.

---

## Infraestrutura e Limpeza

- [x] `.gitignore` atualizado (`pdfs/`, `*.pdf`, `Jude-PDF-Downloader/`, `tmp_*`, `review.sarif`, mantendo `*.out`, `*.exe`, `output/`)
- [x] `testar.sh` criado na raiz e marcado como executável (`chmod +x testar.sh`)
- [x] Binário órfão `02-intermediario/output/06` e diretório vazio `02-intermediario/output/` removidos
- [!] `ILP 2026.2 - Prova 2 - Prof. Rubisley` (ID `1402` no JUDE) — **Bloqueada com `HTTP 403 Forbidden`** na API do JUDE (`https://jude.ic.ufba.br/api/v1/contest/1402/`); não incluída nos 69 PDFs disponíveis localmente.

---

## Acompanhamento dos 6 Arquivos Existentes (`02-intermediario/`)

| Arquivo Antigo | Arquivo Padronizado | Questão | Cabeçalho | Exemplos `.txt` | Resultado `./testar.sh` | Warnings C++17 / C++14 |
|---|---|---|---|---|---|---|
| `01.cpp` | `02-intermediario/a1-trevamata-2.cpp` | A1 - Trevamata 2 | Inserido | `a1_ex1`, `a1_ex2` | **PASSOU (2/2)** | `-Wsign-compare` (`size_t i < int pessoas`, linhas 19 e 24) |
| `02.cpp` | `02-intermediario/a2-ori-and-the-blind-forest-2.cpp` | A2 - Ori and the Blind Forest 2 | Inserido | `a2_ex1`, `a2_ex2` | **PASSOU (2/2)** | Nenhum |
| `03.cpp` | `02-intermediario/a3-selecao-de-hogwarts.cpp` | A3 - Seleção de Hogwarts | Inserido | `a3_ex1`, `a3_ex2` | **PASSOU (2/2)** | `-Wnon-c-typedef-for-linkage` (`typedef struct` com inicializador padrão, linhas 12/19) |
| `04.cpp` | `02-intermediario/b1-yoda-seleciona-padawans.cpp` | B1 - Yoda seleciona padawans | Inserido | `b1_ex1`, `b1_ex2` | **PASSOU (2/2)** | Nenhum |
| `05.cpp` | `02-intermediario/b2-dark-spoiler.cpp` | B2 - Dark Spoiler | Inserido | `b2_ex1`, `b2_ex2` | **PASSOU (2/2)** | `-Wreturn-type` (`ordernar` sem `return false;` final, linha 31) |
| `06.cpp` | `02-intermediario/b3-a-missao-dos-clones-de-sombra.cpp` | B3 - A Missão dos Clones de Sombra | Inserido | `b3_ex1`, `b3_ex2` | **PASSOU (2/2)** | Nenhum |

---

## Checklist Completo dos 9 Contests (69 / 69 concluídas)

### 1. `02-intermediario/` — ACCS MATF34 2026.2 - Curso Intermediário (21 / 21)
- [x] `02-intermediario/a1-trevamata-2.cpp` (`a1_ex1`, `a1_ex2` — existente `01.cpp`, PASSOU 2/2)
- [x] `02-intermediario/a2-ori-and-the-blind-forest-2.cpp` (`a2_ex1`, `a2_ex2` — existente `02.cpp`, PASSOU 2/2)
- [x] `02-intermediario/a3-selecao-de-hogwarts.cpp` (`a3_ex1`, `a3_ex2` — existente `03.cpp`, PASSOU 2/2)
- [x] `02-intermediario/b1-yoda-seleciona-padawans.cpp` (`b1_ex1`, `b1_ex2` — existente `04.cpp`, PASSOU 2/2)
- [x] `02-intermediario/b2-dark-spoiler.cpp` (`b2_ex1`, `b2_ex2` — existente `05.cpp`, PASSOU 2/2)
- [x] `02-intermediario/b3-a-missao-dos-clones-de-sombra.cpp` (`b3_ex1`, `b3_ex2` — existente `06.cpp`, PASSOU 2/2)
- [x] `02-intermediario/c1-feiticos-proibidos.cpp` (`c1_ex1` — template C++14/17 OK)
- [x] `02-intermediario/c2-colonos-marcianos-2-0.cpp` (`c2_ex1`, `c2_ex2` — template C++14/17 OK)
- [x] `02-intermediario/c3-tiro-ao-coco.cpp` (`c3_ex1`, `c3_ex2` — template C++14/17 OK)
- [x] `02-intermediario/d1-espacial-vega.cpp` (`d1_ex1` — template C++14/17 OK)
- [x] `02-intermediario/d2-round-robin.cpp` (`d2_ex1`, `d2_ex2` — template C++14/17 OK)
- [x] `02-intermediario/d3-plano-infalivel.cpp` (`d3_ex1`, `d3_ex2`, `d3_ex3` — template C++14/17 OK)
- [x] `02-intermediario/e1-decifre-o-monumento-da-deusa.cpp` (`e1_ex1`, `e1_ex2`, `e1_ex3` — template C++14/17 OK)
- [x] `02-intermediario/e2-tetres.cpp` (`e2_ex1`, `e2_ex2` — template C++14/17 OK)
- [x] `02-intermediario/e3-formigueiro.cpp` (`e3_ex1` — template C++14/17 OK)
- [x] `02-intermediario/f1-complete-a-pokedex.cpp` (`f1_ex1`, `f1_ex2` — template C++14/17 OK)
- [x] `02-intermediario/f2-sorte-em-jogo.cpp` (`f2_ex1`, `f2_ex2`, `f2_ex3` — template C++14/17 OK)
- [x] `02-intermediario/f3-acampamento-meio-sangue.cpp` (`f3_ex1`, `f3_ex2` — template C++14/17 OK)
- [x] `02-intermediario/g1-colecao-de-itens-pokemon.cpp` (`g1_ex1`, `g1_ex2` — template C++14/17 OK)
- [x] `02-intermediario/g2-voce-nao-sabe-de-nada-samwell-tarly.cpp` (`g2_ex1`, `g2_ex2` — template C++14/17 OK)
- [x] `02-intermediario/g3-cachorro-idiota.cpp` (`g3_ex1`, `g3_ex2` — template C++14/17 OK)

### 2. `01-ilp/lista-auxiliar/` — ILP 2026.2 - Lista Auxliar - Prof. Rubisley (4 / 4)
- [x] `01-ilp/lista-auxiliar/a1-venca-a-guerra-santa.cpp` (`a1_ex1` — template C++14/17 OK)
- [x] `01-ilp/lista-auxiliar/a2-contador-de-segundos.cpp` (`a2_ex1`, `a2_ex2`, `a2_ex3` — template C++14/17 OK)
- [x] `01-ilp/lista-auxiliar/b1-minecraft.cpp` (`b1_ex1`, `b1_ex2` — template C++14/17 OK)
- [x] `01-ilp/lista-auxiliar/b2-forjando-espadas.cpp` (`b2_ex1`, `b2_ex2` — template C++14/17 OK)

### 3. `01-ilp/lista-01/` — ILP 2026.2 - Lista 1 - Prof. Rubisley (8 / 8)
- [x] `01-ilp/lista-01/a-grandes-tesouros.cpp` (`a_ex1`, `a_ex2` — template C++14/17 OK)
- [x] `01-ilp/lista-01/b-video-game-dos-simpsons.cpp` (`b_ex1`, `b_ex2` — template C++14/17 OK)
- [x] `01-ilp/lista-01/c-ajude-skywalker.cpp` (`c_ex1`, `c_ex2` — template C++14/17 OK)
- [x] `01-ilp/lista-01/d-derrotando-majin-boo.cpp` (`d_ex1`, `d_ex2` — template C++14/17 OK)
- [x] `01-ilp/lista-01/e-as-desventuras-de-snake.cpp` (`e_ex1`, `e_ex2` — template C++14/17 OK)
- [x] `01-ilp/lista-01/f-entregas-do-lobo-mau.cpp` (`f_ex1`, `f_ex2` — template C++14/17 OK)
- [x] `01-ilp/lista-01/g-o-menino-que-entregava-leite.cpp` (`g_ex1`, `g_ex2`, `g_ex3` — template C++14/17 OK)
- [x] `01-ilp/lista-01/h-uma-questao-de-tempo.cpp` (`h_ex1`, `h_ex2` — template C++14/17 OK)

### 4. `01-ilp/lista-02/` — ILP 2026.2 - Lista 2 - Prof. Rubisley (8 / 8)
- [x] `01-ilp/lista-02/a-proteja-a-estrela-da-morte.cpp` (`a_ex1`, `a_ex2` — template C++14/17 OK)
- [x] `01-ilp/lista-02/b-super-mario-bros.cpp` (`b_ex1`, `b_ex2`, `b_ex3` — template C++14/17 OK)
- [x] `01-ilp/lista-02/c-desarme-da-spike.cpp` (`c_ex1`, `c_ex2` — template C++14/17 OK)
- [x] `01-ilp/lista-02/d-faz-o-urro.cpp` (`d_ex1`, `d_ex2` — template C++14/17 OK)
- [x] `01-ilp/lista-02/e-wall-e-ajude-o-planeta.cpp` (`e_ex1`, `e_ex2`, `e_ex3` — template C++14/17 OK)
- [x] `01-ilp/lista-02/f-onde-esta-o-navio.cpp` (`f_ex1`, `f_ex2`, `f_ex3`, `f_ex4` — template C++14/17 OK)
- [x] `01-ilp/lista-02/g-liga-da-justica.cpp` (`g_ex1`, `g_ex2` — template C++14/17 OK)
- [x] `01-ilp/lista-02/h-fazendo-um-gol.cpp` (`h_ex1`, `h_ex2`, `h_ex3` — template C++14/17 OK)

### 5. `01-ilp/lista-03/` — ILP 2026.2 - Lista 3 - Prof. Rubisley (8 / 8)
- [x] `01-ilp/lista-03/a-a-tabuada-do-zezinho.cpp` (`a_ex1`, `a_ex2` — template C++14/17 OK)
- [x] `01-ilp/lista-03/b-fortalecimento-de-clima.cpp` (`b_ex1`, `b_ex2` — template C++14/17 OK)
- [x] `01-ilp/lista-03/c-geleia-de-agua-viva.cpp` (`c_ex1`, `c_ex2`, `c_ex3` — template C++14/17 OK)
- [x] `01-ilp/lista-03/d-o-vulcao.cpp` (`d_ex1`, `d_ex2` — template C++14/17 OK)
- [x] `01-ilp/lista-03/e-jogo-da-pesca.cpp` (`e_ex1`, `e_ex2` — template C++14/17 OK)
- [x] `01-ilp/lista-03/f-primeiro-carro.cpp` (`f_ex1`, `f_ex2` — template C++14/17 OK)
- [x] `01-ilp/lista-03/g-pedra-papel-tesoura-lagarto-e-spock.cpp` (`g_ex1`, `g_ex2`, `g_ex3` — template C++14/17 OK)
- [x] `01-ilp/lista-03/h-masmorra.cpp` (`h_ex1`, `h_ex2` — template C++14/17 OK)

### 6. `01-ilp/lista-04/` — ILP 2026.2 - Lista 4 - Prof. Rubisley (8 / 8)
- [x] `01-ilp/lista-04/a-em-busca-da-esmeralda.cpp` (`a_ex1`, `a_ex2` — template C++14/17 OK)
- [x] `01-ilp/lista-04/b-mochileiro-metodico.cpp` (`b_ex1`, `b_ex2`, `b_ex3` — template C++14/17 OK)
- [x] `01-ilp/lista-04/c-pulando-ate-o-tesouro.cpp` (`c_ex1`, `c_ex2` — template C++14/17 OK)
- [x] `01-ilp/lista-04/d-treino-cs-go.cpp` (`d_ex1`, `d_ex2`, `d_ex3` — template C++14/17 OK)
- [x] `01-ilp/lista-04/e-a-grande-travessia.cpp` (`e_ex1`, `e_ex2` — template C++14/17 OK)
- [x] `01-ilp/lista-04/f-blasphemous.cpp` (`f_ex1`, `f_ex2` — template C++14/17 OK)
- [x] `01-ilp/lista-04/g-o-sitio-de-alice.cpp` (`g_ex1`, `g_ex2` — template C++14/17 OK)
- [x] `01-ilp/lista-04/h-em-busca-das-esferas-do-dragao.cpp` (`h_ex1`, `h_ex2`, `h_ex3` — template C++14/17 OK)

### 7. `01-ilp/lista-05/` — ILP 2026.2 - Lista 5 - Prof. Rubisley (8 / 8)
- [x] `01-ilp/lista-05/a-cacando-pokemons.cpp` (`a_ex1`, `a_ex2` — template C++14/17 OK)
- [x] `01-ilp/lista-05/b-stardew-valley-desafio-da-colheita.cpp` (`b_ex1`, `b_ex2` — template C++14/17 OK)
- [x] `01-ilp/lista-05/c-super-drone.cpp` (`c_ex1` — template C++14/17 OK)
- [x] `01-ilp/lista-05/d-a-batalha-de-stepstone.cpp` (`d_ex1`, `d_ex2` — template C++14/17 OK)
- [x] `01-ilp/lista-05/e-turbo-tunnel-battle-toads.cpp` (`e_ex1`, `e_ex2`, `e_ex3` — template C++14/17 OK)
- [x] `01-ilp/lista-05/f-oxi-vei-cade-a-praia.cpp` (`f_ex1`, `f_ex2` — template C++14/17 OK)
- [x] `01-ilp/lista-05/g-hornet-e-o-caminho-seguro-para-sherma.cpp` (`g_ex1`, `g_ex2` — template C++14/17 OK)
- [x] `01-ilp/lista-05/h-batalha-de-yavin.cpp` (`h_ex1`, `h_ex2` — template C++14/17 OK)

### 8. `01-ilp/prova-01/` — ILP 2026.2 - Prova 1 - Prof. Rubisley (2 / 2)
- [x] `01-ilp/prova-01/a-snake-camaleao.cpp` (`a_ex1`, `a_ex2` — template C++14/17 OK)
- [x] `01-ilp/prova-01/b-o-resgate-da-princesa-pixel.cpp` (`b_ex1`, `b_ex2` — template C++14/17 OK)

### 9. `01-ilp/prova-03/` — ILP 2026.2 - Prova 3 - Prof. Rubisley (2 / 2)
- [x] `01-ilp/prova-03/a-a-corrida-dos-robos.cpp` (`a_ex1`, `a_ex2` — template C++14/17 OK)
- [x] `01-ilp/prova-03/b-cinema.cpp` (`b_ex1`, `b_ex2`, `b_ex3` — template C++14/17 OK)
