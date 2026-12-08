/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Julia Enomoto Aguiar
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1025
Data        : 20/11/2026
Objetivo    :  
Dificuldade : 
Uso de IA   : encontrar erros de compilacao e sugestoes na estrutura
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

int comparar(const void *a, const void *b) {
    return *(int *)b - *(int *)a;
}

int main() {
    int N, M;
    int original[1000];
    int ordenado[1000];
    int resposta;

    scanf("%d", &N);

    for (int i = 0; i < N; i++) {

        scanf("%d", &M);

        for (int j = 0; j < M; j++) {
            scanf("%d", &original[j]);
            ordenado[j] = original[j];
        }

        // Ordena as notas em ordem decrescente
        qsort(ordenado, M, sizeof(int), comparar);

        resposta = 0;

        // Conta quem permaneceu na mesma posição
        for (int j = 0; j < M; j++) {
            if (original[j] == ordenado[j]) {
                resposta++;
            }
        }

        printf("%d\n", resposta);
    }

    return 0;
}
