
#include <stdio.h>

int main() {
    int N, M, C;
    int tabela[101][100];
    int quantidade[101];

    scanf("%d", &N);

    for (int caso = 0; caso < N; caso++) {

        scanf("%d %d", &M, &C);

        for (int i = 0; i < M; i++) {
            quantidade[i] = 0;
        }

        for (int i = 0; i < C; i++) {
            int valor;
            scanf("%d", &valor);

            int posicao = valor % M;

            tabela[posicao][quantidade[posicao]] = valor;
            quantidade[posicao]++;
        }

        //tabela hash
        for (int i = 0; i < M; i++) {

            printf("%d -> ", i);

            for (int j = 0; j < quantidade[i]; j++) {
                printf("%d -> ", tabela[i][j]);
            }

            printf("\\\n");
        }

        if (caso < N - 1) {
            printf("\n");
        }
    }

    return 0;
}
