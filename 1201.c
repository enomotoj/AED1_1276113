/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Julia Enomoto Aguiar
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1201
Data        : 02/12/2026
Objetivo    :
Dificuldade : 
Uso de IA   : compilacao do codigo e sugestoes de otmizacao e estrutura
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct No {
    int valor;
    struct No *esq;
    struct No *dir;
} No;

// Flag global para controlar os espaços na impressão dos percursos
int primeiro;

No* criarNo(int valor) {
    No* novo = (No*)malloc(sizeof(No));
    novo->valor = valor;
    novo->esq = NULL;
    novo->dir = NULL;
    return novo;
}

No* inserir(No* raiz, int valor) {
    if (raiz == NULL) {
        return criarNo(valor);
    }
    if (valor < raiz->valor) {
        raiz->esq = inserir(raiz->esq, valor);
    } else if (valor > raiz->valor) {
        raiz->dir = inserir(raiz->dir, valor);
    }
    return raiz;
}

int buscar(No* raiz, int valor) {
    if (raiz == NULL) return 0;
    if (raiz->valor == valor) return 1;
    if (valor < raiz->valor) return buscar(raiz->esq, valor);
    return buscar(raiz->dir, valor);
}

// Encontra o maior nó da subárvore (usado na remoção)
No* encontrarMaximo(No* raiz) {
    while (raiz->dir != NULL) {
        raiz = raiz->dir;
    }
    return raiz;
}

No* remover(No* raiz, int valor) {
    if (raiz == NULL) return NULL;

    if (valor < raiz->valor) {
        raiz->esq = remover(raiz->esq, valor);
    } else if (valor > raiz->valor) {
        raiz->dir = remover(raiz->dir, valor);
    } else {
        // Nó folha ou com apenas 1 filho
        if (raiz->esq == NULL) {
            No* temp = raiz->dir;
            free(raiz);
            return temp;
        } else if (raiz->dir == NULL) {
            No* temp = raiz->esq;
            free(raiz);
            return temp;
        }

        // Nó com 2 filhos substituir pelo MAIOR da subárvore ESQUERDA
        No* temp = encontrarMaximo(raiz->esq);
        raiz->valor = temp->valor;
        raiz->esq = remover(raiz->esq, temp->valor);
    }
    return raiz;
}

void infixa(No* raiz) {
    if (raiz != NULL) {
        infixa(raiz->esq);
        if (!primeiro) printf(" ");
        printf("%d", raiz->valor);
        primeiro = 0;
        infixa(raiz->dir);
    }
}

void prefixa(No* raiz) {
    if (raiz != NULL) {
        if (!primeiro) printf(" ");
        printf("%d", raiz->valor);
        primeiro = 0;
        prefixa(raiz->esq);
        prefixa(raiz->dir);
    }
}

void posfixa(No* raiz) {
    if (raiz != NULL) {
        posfixa(raiz->esq);
        posfixa(raiz->dir);
        if (!primeiro) printf(" ");
        printf("%d", raiz->valor);
        primeiro = 0;
    }
}

int main() {
    No* raiz = NULL;
    char comando[15];
    int x;

    // Lê comandos até o fim do arquivo (EOF)
    while (scanf("%s", comando) != EOF) {
        if (strcmp(comando, "I") == 0) {
            scanf("%d", &x);
            raiz = inserir(raiz, x);
        } 
        else if (strcmp(comando, "P") == 0) {
            scanf("%d", &x);
            if (buscar(raiz, x)) {
                printf("%d existe\n", x);
            } else {
                printf("%d nao existe\n", x);
            }
        } 
        else if (strcmp(comando, "R") == 0) {
            scanf("%d", &x);
            raiz = remover(raiz, x);
        } 
        else if (strcmp(comando, "INFIXA") == 0) {
            primeiro = 1;
            infixa(raiz);
            printf("\n");
        } 
        else if (strcmp(comando, "PREFIXA") == 0) {
            primeiro = 1;
            prefixa(raiz);
            printf("\n");
        } 
        else if (strcmp(comando, "POSFIXA") == 0) {
            primeiro = 1;
            posfixa(raiz);
            printf("\n");
        }
    }

    return 0;
}
