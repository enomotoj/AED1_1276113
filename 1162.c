/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Julia Enomoto Aguiar
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1162
Data        : 20/11/2026
Objetivo    :  
Dificuldade : 
Uso de IA   : encontrar erros de compilacao e sugestoes na estrutura
-------------------------------------------------------------------------- */
#include <stdio.h>

int main() {
    int N, L;
    int vagoes[50];
    int trocas;

    scanf("%d", &N);

    for (int i = 0; i < N; i++) {

        scanf("%d", &L);

        for (int j = 0; j < L; j++) {
            scanf("%d", &vagoes[j]);
        }

        trocas = 0;

        // Bubble Sort
        for (int j = 0; j < L - 1; j++) {
            for (int k = 0; k < L - 1 - j; k++) {

                if (vagoes[k] > vagoes[k + 1]) {

                    int aux = vagoes[k];
                    vagoes[k] = vagoes[k + 1];
                    vagoes[k + 1] = aux;

                    trocas++;
                }
            }
        }

        printf("Optimal train swapping takes %d swaps.\n", trocas);
    }

    return 0;
}
