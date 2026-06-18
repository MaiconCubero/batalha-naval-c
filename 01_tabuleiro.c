/*
 * Batalha Naval em C - Etapa 1: O tabuleiro
 * -------------------------------------------
 * O mar 10x10, desenhado com numeros nas bordas.
 * Conceitos: matriz (array 2D), laco dentro de laco,
 *            funcoes proprias (exibirTabuleiro, inicializarTabuleiro).
 */

#include <stdio.h>

void exibirTabuleiro(char tabuleiro[10][10]) {
    printf("  ");
    for (int j = 0; j < 10; j++) {
        printf("%d ", j);
    }
    printf("\n");
    for (int i = 0; i < 10; i++) {
        printf("%d ", i);
        for (int j = 0; j < 10; j++) {
            printf("%c ", tabuleiro[i][j]);
        }
        printf("\n");
    }
}

void inicializarTabuleiro(char tabuleiro[10][10]) {
    for (int i = 0; i < 10; i++) {
        for (int j = 0; j < 10; j++) {
            tabuleiro[i][j] = '~';   // '~' = agua
        }
    }
}

int main() {
    char tabuleiro[10][10];

    inicializarTabuleiro(tabuleiro);
    exibirTabuleiro(tabuleiro);

    return 0;
}
