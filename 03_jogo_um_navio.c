/*
 * Batalha Naval em C - Etapa 3: O jogo com um navio
 * ---------------------------------------------------
 * O navio fica escondido. O jogador atira por coordenadas
 * ate afundar o navio. Acerto = X, agua = o.
 * Conceitos: parametro extra na funcao (mostrarNavios) com &&,
 *            laco while ate afundar, contador de acertos,
 *            decisao de 3 casos (acerto / agua / ja atirou).
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void exibirTabuleiro(char tabuleiro[10][10], int mostrarNavios) {
    printf("  ");
    for (int j = 0; j < 10; j++) {
        printf("%d ", j);
    }
    printf("\n");
    for (int i = 0; i < 10; i++) {
        printf("%d ", i);
        for (int j = 0; j < 10; j++) {
            // esconde o navio do jogador (mostra agua no lugar do 'N')
            if (mostrarNavios == 0 && tabuleiro[i][j] == 'N') {
                printf("~ ");
            } else {
                printf("%c ", tabuleiro[i][j]);
            }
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

    // posiciona um navio horizontal de 3 casas
    int linha = rand() % 10;
    int coluna;
    do {
        coluna = rand() % 10;
    } while (coluna + 3 > 10);
    for (int j = 0; j < 3; j++) {
        tabuleiro[linha][coluna + j] = 'N';
    }

    // o jogo: atira ate afundar o navio (3 acertos)
    int linhaTiro, colunaTiro;
    int acertos = 0;
    while (acertos < 3) {
        exibirTabuleiro(tabuleiro, 0);   // 0 = esconde o navio
        printf("\nEscolha linha e coluna para atirar (0 a 9):\n");
        scanf("%d %d", &linhaTiro, &colunaTiro);

        if (tabuleiro[linhaTiro][colunaTiro] == 'N') {
            printf("Acertou!\n");
            tabuleiro[linhaTiro][colunaTiro] = 'X';
            acertos++;
        } else if (tabuleiro[linhaTiro][colunaTiro] == '~') {
            printf("Agua!\n");
            tabuleiro[linhaTiro][colunaTiro] = 'o';
        } else {
            printf("Voce ja atirou aqui!\n");
        }
    }

    printf("Voce afundou o navio! Vitoria!\n");
    exibirTabuleiro(tabuleiro, 1);   // 1 = revela tudo

    return 0;
}
