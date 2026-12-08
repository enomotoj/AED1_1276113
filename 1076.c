/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Julia Enomoto Aguiar
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1076
Data        : 20/11/2026
Objetivo    :  
Dificuldade : 
Uso de IA   : encontrar erros de compilacao e sugestoes na estrutura
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <string.h>

int grafo[100][100];
int visitado[100];
int V;
int arestas;

void dfs(int u) {
    visitado[u] = 1;

    for (int v = 0; v < V; v++) {
        if (grafo[u][v] == 1 && !visitado[v]) {
            arestas++;
            dfs(v);
        }
    }
}

int main() {
    int T;
    scanf("%d", &T);

    while (T--) {
        int inicio, A;
        int u, v;

        scanf("%d", &inicio);
        scanf("%d %d", &V, &A);

        memset(grafo, 0, sizeof(grafo));
        memset(visitado, 0, sizeof(visitado));

        for (int i = 0; i < A; i++) {
            scanf("%d %d", &u, &v);

            grafo[u][v] = 1;
            grafo[v][u] = 1;
        }

        arestas = 0;

        dfs(inicio);

        printf("%d\n", arestas * 2);
    }

    return 0;
}
