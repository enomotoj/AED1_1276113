/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Julia Enomoto Aguiar
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1062
Data        : 20/11/2026
Objetivo    : criar um algoritimo para remover as cartas de uma pilha 
Dificuldade : 
Uso de IA   : encontrar erros de compilacao
-------------------------------------------------------------------------- */
#include <stdio.h>

int main() {
    int n;
    int entrada[1001];
    int pilha[1001];

    while (scanf("%d", &n) == 1 && n != 0) {

        while (1) {
            for (int i = 0; i < n; i++) {
                scanf("%d", &entrada[i]);
            }
            if (entrada[0] == 0) {
                printf("\n");
                break;
            }
            int topo = -1;
            int proximo = 1;
            int possivel = 1;

            for (int i = 0; i < n; i++) {
                pilha[++topo] = proximo++;
                while (topo >= 0 && 
                       pilha[topo] == entrada[i]) {
                    topo--;
                    i++;
                    if (i == n) {
                        break;
                    }
                }
                if (i == n) {
                    break;
                }
                i--;
            }
            if (topo == -1) {
                printf("Yes\n");
            } else {
                printf("No\n");
            }
        }
    }
    return 0;
}
