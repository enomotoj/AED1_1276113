/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Julia Enomoto Aguiar
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/2448
Data        : 20/11/2026
Objetivo    : criar um algoritimo para remover as cartas de uma pilha 
Dificuldade : 
Uso de IA   : encontrar erros de compilacao e sugestoes
-------------------------------------------------------------------------- */
#define MAX 45001
#include <stdio.h>
#include <stdlib.h>

int casa[MAX];

int buscaBinaria(int vetor[], int tamanho, int valor) {
    int inicio = 0;
    int fim = tamanho - 1;
    int meio;
    while (inicio <= fim) {
        meio = (inicio + fim) / 2;
        if (vetor[meio] == valor) {
            return meio;
        }
        else if (vetor[meio] < valor) {
            inicio = meio + 1;
        }
        else {
            fim = meio - 1;
        }
    }
    return -1;
}
int main() {
    int n, m;
    int i, dest, atual = 0;
    int encm;
    long long tempo = 0;
    scanf("%d %d", &n, &m);
    for (i = 0; i < n; i++) {
        scanf("%d", &casa[i]);
    }
    for (i = 0; i < m; i++) {
        scanf("%d", &encm);
        dest = buscaBinaria(casa, n, encm);
        if (dest > atual) {
            tempo += dest - atual;
        } else {
            tempo += atual - dest;
        }
        atual = dest;
    }
    printf("%lld\n", tempo);
    return 0;
}
