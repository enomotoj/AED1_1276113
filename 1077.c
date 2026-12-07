/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Julia Enomoto Aguiar
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1077
Data        : 20/11/2026
Objetivo    : 
Dificuldade : 
Uso de IA   : encontrar erros de compilacao
-------------------------------------------------------------------------- */

#include <stdio.h>
#include <string.h>

int prioridade(char c) {
    if (c == '+' || c == '-') return 1;
    if (c == '*' || c == '/') return 2;
    if (c == '^') return 3;
    return 0;
}

int main() {
    int n;
    char expressao[301];
    char pilha[301];
    char saida[301];

    scanf("%d", &n);

    while (n--) {
        scanf("%s", expressao);

        int topo = -1;
        int j = 0;

        for (int i = 0; expressao[i] != '\0'; i++) {
            char c = expressao[i];

            if ((c >= 'a' && c <= 'z') ||
                (c >= 'A' && c <= 'Z') ||
                (c >= '0' && c <= '9')) {

                saida[j++] = c;
            }
            else if (c == '(') {
                pilha[++topo] = c;
            }
            else if (c == ')') {
                while (topo >= 0 && pilha[topo] != '(') {
                    saida[j++] = pilha[topo--];
                }
                topo--;
            }
            else {
                while (topo >= 0 && pilha[topo] != '(' &&
                       (prioridade(pilha[topo]) > prioridade(c) ||
                       (prioridade(pilha[topo]) == prioridade(c) && c != '^'))) {

                    saida[j++] = pilha[topo--];
                }

                pilha[++topo] = c;
            }
        }

        while (topo >= 0) {
            saida[j++] = pilha[topo--];
        }

        saida[j] = '\0';

        printf("%s\n", saida);
    }

    return 0;
}
