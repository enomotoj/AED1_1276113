/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Julia Enomoto Aguiar
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1200
Data        : 02/12/2026
Objetivo    :
Dificuldade : 
Uso de IA   : compilacao do codigo e sugestoes de otmizacao e estrutura
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct arv {
    char info;
    struct arv *esq, *dir;
} TArv;

typedef TArv *PArv;

PArv inserir(PArv raiz, char valor) {
    if (raiz == NULL) {
        PArv novo = (PArv) malloc(sizeof(TArv));

        novo->info = valor;
        novo->esq = NULL;
        novo->dir = NULL;

        return novo;
    }

    if (valor < raiz->info)
        raiz->esq = inserir(raiz->esq, valor);
    else if (valor > raiz->info)
        raiz->dir = inserir(raiz->dir, valor);

    return raiz;
}

int buscar(PArv raiz, char valor) {
    if (raiz == NULL)
        return 0;

    if (raiz->info == valor)
        return 1;

    if (valor < raiz->info)
        return buscar(raiz->esq, valor);

    return buscar(raiz->dir, valor);
}

void prefixa(PArv raiz) {
    if (raiz != NULL) {
        printf("%c", raiz->info);
        if (raiz->esq != NULL || raiz->dir != NULL)
            printf(" ");
        prefixa(raiz->esq);
        prefixa(raiz->dir);
    }
}

void infixa(PArv raiz) {
    if (raiz != NULL) {
        infixa(raiz->esq);
        printf("%c", raiz->info);
        if (raiz->dir != NULL)
            printf(" ");
        infixa(raiz->dir);
    }
}

void posfixa(PArv raiz) {
    if (raiz != NULL) {
        posfixa(raiz->esq);
        posfixa(raiz->dir);
        printf("%c", raiz->info);
        if (raiz->esq != NULL || raiz->dir != NULL)
            printf(" ");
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
    PArv raiz = NULL;
    char comando[20];
    char valor;

    while (scanf("%s", comando) != EOF) {

        if (strcmp(comando, "I") == 0) {
            scanf(" %c", &valor);
            raiz = inserir(raiz, valor);
        }

        else if (strcmp(comando, "P") == 0) {
            scanf(" %c", &valor);

            if (buscar(raiz, valor))
                printf("%c existe\n", valor);
            else
                printf("%c nao existe\n", valor);
        }

        else if (strcmp(comando, "INFIXA") == 0) {
            infixa(raiz);
            printf("\n");
        }

        else if (strcmp(comando, "PREFIXA") == 0) {
            prefixa(raiz);
            printf("\n");
        }

        else if (strcmp(comando, "POSFIXA") == 0) {
            posfixa(raiz);
            printf("\n");
        }
    }

    liberar(raiz);

    return 0;
}
