/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Júlia Enomoto Aguiar
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1195
Data        : 01/12/2026
Objetivo    : arvore binaria
Dificuldade : 
Uso de IA   : Uso de ia para encontar erro de complicao e sugestoes para organizacao e otimizacao
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <string.h>

int pos;

void montar(char *prefixa, char *infixa, char *posfixa,
            int inicio, int fim, int *k) {

    if (inicio > fim)
        return;

    char raiz = prefixa[pos++];

    int i;
    for (i = inicio; i <= fim; i++) {
        if (infixa[i] == raiz)
            break;
    }

    montar(prefixa, infixa, posfixa, inicio, i - 1, k);
    montar(prefixa, infixa, posfixa, i + 1, fim, k);

    posfixa[(*k)++] = raiz;
}

int main() {
    int C, N;
    char prefixa[30], infixa[30], posfixa[30];

    scanf("%d", &C);

    while (C--) {
        scanf("%d %s %s", &N, prefixa, infixa);

        pos = 0;
        int k = 0;

        montar(prefixa, infixa, posfixa, 0, N - 1, &k);

        posfixa[k] = '\0';

        printf("%s\n", posfixa);
    }

    return 0;
}
