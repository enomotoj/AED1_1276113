#include <stdio.h>
#include <string.h>
int grafo[10005][10005];
int cor[10005];
int dfs(int u, int n) {
    cor[u] = 1;
    for (int v = 1; v <= n; v++) {
        if (grafo[u][v]) {
            if (cor[v] == 1) {
                return 1;
            }
            if (cor[v] == 0) {
                if (dfs(v, n)) {
                    return 1;
                }
            }
        }
    }
    cor[u] = 2;
    return 0;
}
int main() {
    int t, n, m, a, b;
    scanf("%d", &t);
    while (t--) {
        scanf("%d %d", &n, &m);
        memset(grafo, 0, sizeof(grafo));
        memset(cor, 0, sizeof(cor));
        for (int i = 0; i < m; i++) {
            scanf("%d %d", &a, &b);
            grafo[a][b] = 1;
        }
        int ciclo = 0;
        for (int i = 1; i <= n; i++) {
            if (cor[i] == 0) {
                if (dfs(i, n)) {
                    ciclo = 1;
                    break;
                }
            }
        }
        if (ciclo)
            printf("SIM\n");
        else
            printf("NAO\n");
    }
    return 0;
}
