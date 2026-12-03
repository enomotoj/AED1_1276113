/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Julia Enomoto Aguiar
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1110
Data        : 20/11/2026
Objetivo    : criar um algoritimo para remover as cartas de uma pilha 
Dificuldade : 
Uso de IA   : encontrar erros de compilacao
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

// Carta como um no de uma lista encadeada
typedef struct no {
    int valor;
    struct no *prox;
} no;

// Ponteiros que indicam o comeco e o fim da lista
no *inicio = NULL;
no *fim = NULL;

// Funcao para colocar as cartas
void insercaoCartas(int valor) {

    no *novo = malloc(sizeof(no));

    if (novo == NULL) {
        return;
    }

    novo->valor = valor;
    novo->prox = NULL;

    if (inicio == NULL) {
        inicio = novo;
        fim = novo;
    } else {
        fim->prox = novo;
        fim = novo;
    }
}

// Funcao para descartar as cartas do topo
void descarteCarta() {

    no *auxiliar = inicio;

    inicio = inicio->prox;

    free(auxiliar);

    if (inicio == NULL) {
        fim = NULL;
    }
}

// Funcao para mover a carta do topo para o final
void moverFinal() {

    no *auxiliar = inicio;

    inicio = inicio->prox;

    auxiliar->prox = NULL;

    fim->prox = auxiliar;
    fim = auxiliar;
}

int main() {

    int n;

    while (scanf("%d", &n) == 1 && n != 0) {

        inicio = NULL;
        fim = NULL;

        int prim = 1;

        // Criacao das cartas
        for (int i = 1; i <= n; i++) {
            insercaoCartas(i);
        }

        printf("Discarded cards:");

        // Continua ate sobrar apenas uma carta
        while (inicio != fim) {

            if (!prim) {
                printf(",");
            }

            printf(" %d", inicio->valor);

            prim = 0;

            descarteCarta();

            if (inicio != fim) {
                moverFinal();
            }
        }

        printf("\n");

        printf("Remaining card: %d\n", inicio->valor);

        // Libera a ultima carta
        free(inicio);

        inicio = NULL;
        fim = NULL;
    }

    return 0;
}
