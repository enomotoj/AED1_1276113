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
#include <stdlib.h>

//estrutura do no da arvore
typedef struct arv {
    int info;
    struct arv *esq;
    struct arv *dir;
} TArv;

//estrutura do ponteiro para a arvore
typedef TArv *PArv;

PArv inserir(PArv raiz, int valor) {
    if (raiz == NULL) {
      //reservar espaco na memoria
        PArv novo = (PArv) malloc(sizeof(TArv));

        novo->info = valor;
        novo->esq = NULL;
        novo->dir = NULL;

        return novo;
    }

    if (valor < raiz->info) {
        raiz->esq = inserir(raiz->esq, valor);
    }
    else {
        raiz->dir = inserir(raiz->dir, valor);
    }

    return raiz;
}

void preOrdem(PArv raiz) {
    if (raiz != NULL) {
        printf(" %d", raiz->info);
        preOrdem(raiz->esq);
        preOrdem(raiz->dir);
    }
}

void emOrdem(PArv raiz) {
    if (raiz != NULL) {
        emOrdem(raiz->esq);
        printf(" %d", raiz->info);
        emOrdem(raiz->dir);
    }
}

void posOrdem(PArv raiz) {
    if (raiz != NULL) {
        posOrdem(raiz->esq);
        posOrdem(raiz->dir);
        printf(" %d", raiz->info);
    }
}

void liberar(PArv raiz) {
    if (raiz != NULL) {
        liberar(raiz->esq);
        liberar(raiz->dir);
        free(raiz);
    }
}

int main() {
    int C, N, valor;

    scanf("%d", &C);

    for (int caso = 1; caso <= C; caso++) {
        PArv raiz = NULL;

        scanf("%d", &N);

        for (int i = 0; i < N; i++) {
            scanf("%d", &valor);
            raiz = inserir(raiz, valor);
        }

        printf("Case %d:\n", caso);

        printf("Pre.:");
        preOrdem(raiz);
        printf("\n");

        printf("In..:");
        emOrdem(raiz);
        printf("\n");

        printf("Post:");
        posOrdem(raiz);
        printf("\n");

        printf("\n");

        liberar(raiz);
    }
    return 0;
}
