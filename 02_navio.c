/*
 * Batalha Naval em C - Etapa 2: Posicionar um navio
 * ---------------------------------------------------
 * A maquina posiciona um navio horizontal de 3 casas em uma
 * posicao aleatoria que caiba dentro do tabuleiro.
 * Conceitos: numeros aleatorios (rand, srand, time),
 *            laco do-while para re-sortear ate caber,
 *            o navio como varias casas seguidas (coluna + j).
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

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
            tabuleiro[i][j] = '~';
        }
    }
}

int main() {
    srand(time(NULL));
    char tabuleiro[10][10];

    inicializarTabuleiro(tabuleiro);

    // sorteia uma posicao horizontal que caiba (coluna 0 a 7)
    int linha = rand() % 10;
    int coluna;
    do {
        coluna = rand() % 10;
    } while (coluna + 3 > 10);

    // marca as 3 casas do navio
    for (int j = 0; j < 3; j++) {
        tabuleiro[linha][coluna + j] = 'N';
    }

    exibirTabuleiro(tabuleiro);

    return 0;
}
