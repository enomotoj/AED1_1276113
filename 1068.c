/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S1
Nome        : Julia Enomoto Aguiar
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1068
Data        : 22/11/2026
Objetivo    : 
Dificuldade : 
Uso de IA   : uso da ia para compilar o codigo
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <string.h>

int main() {
    char cadeia[1001];
    char pilha[1001];
    int top, i, certa;
    
    //leitura dos caracteres ate o final do arquivo
    while (scanf("%1000s", cadeia) != EOF) {
        top = -1;
        certa = 1;
        for (i = 0; cadeia[i] != '\0'; i++) {
            if (cadeia[i] == '(') {
                top++;
                pilha[top] = '(';
            }
            else if (cadeia[i] == ')') {
                if (top == -1) {
                    certa = 0;
                    break;
                }
                top--;
            }
        }
        if (top != -1) {
            certa = 0;
        }
        if (certa == 1) {
            printf("correct\n");
        } else {
            printf("incorrect\n");
        }
    }
    return 0;
}
