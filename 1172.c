/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Julia Enomoto Aguiar
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1172
Data        : 20/11/2026
Objetivo    :  
Dificuldade : 
Uso de IA   : encontrar erros de compilacao e sugestoes na estrutura
-------------------------------------------------------------------------- */
#include <stdio.h>

int main() {
    int x[10];
    int *p;

    p = x;

    for (int i = 0; i < 10; i++) {
        scanf("%d", p + i);
    }

    // Substitui valores negativos ou zero por 1
    for (int i = 0; i < 10; i++) {
        if (*(p + i) <= 0) {
            *(p + i) = 1;
        }
    }
    for (int i = 0; i < 10; i++) {
        printf("X[%d] = %d\n", i, *(p + i));
    }

    return 0;
}
