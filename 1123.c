/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Julia Enomoto Aguiar
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1123
Data        : 20/11/2026
Objetivo    :  
Dificuldade : 
Uso de IA   : encontrar erros de compilacao e sugestoes na estrutura
-------------------------------------------------------------------------- */
#include <stdio.h>

#define INF 999999999
#define MAX 250

int main() {
    int n, m, c, k;
    int grafo[MAX][MAX];

    while (scanf("%d %d %d %d", &n, &m, &c, &k) == 4) {

        if (n == 0 && m == 0 && c == 0 && k == 0)
            break;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                grafo[i][j] = INF;
            }
        }

        for (int i = 0; i < m; i++) {
            int u, v, p;
            scanf("%d %d %d", &u, &v, &p);

            grafo[u][v] = p;
            grafo[v][u] = p;
        }

        int dist[MAX];
        int visitado[MAX] = {0};

        for (int i = 0; i < n; i++) {
            dist[i] = INF;
        }

        dist[k] = 0;

        // Dijkstra
        for (int i = 0; i < n; i++) {

            int atual = -1;

            for (int j = 0; j < n; j++) {
                if (!visitado[j] &&
                    (atual == -1 || dist[j] < dist[atual])) {
                    atual = j;
                }
            }

            if (atual == -1 || dist[atual] == INF)
                break;

            visitado[atual] = 1;

            if (atual < c - 1) {
                int prox = atual + 1;

                if (grafo[atual][prox] != INF) {
                    int nova = dist[atual] + grafo[atual][prox];

                    if (nova < dist[prox]) {
                        dist[prox] = nova;
                    }
                }
            }
            else {
                for (int j = 0; j < n; j++) {
                    if (grafo[atual][j] != INF) {

                        int nova = dist[atual] + grafo[atual][j];

                        if (nova < dist[j]) {
                            dist[j] = nova;
                        }
                    }
                }
            }
        }

        printf("%d\n", dist[c - 1]);
    }

    return 0;
}

