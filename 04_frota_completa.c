/*
 * Batalha Naval em C - Etapa 4: A frota completa (versao final)
 * --------------------------------------------------------------
 * Varios navios, horizontais E verticais, posicionados pela
 * maquina sem se sobrepor. O jogador caca a frota inteira.
 * Conceitos: #define (constantes com nome),
 *            funcao posicionarNavio,
 *            orientacao aleatoria (rand % 2),
 *            "passo de direcao" (dLinha/dColuna) para unir
 *               horizontal e vertical numa unica formula,
 *            variavel-bandeira (podeColocar) para validar
 *               borda (||) e sobreposicao.
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TAMANHO 3      // tamanho de cada navio (3 casas)
#define NAVIOS  3      // quantos navios no mar

void exibirTabuleiro(char tabuleiro[10][10], int mostrarNavios) {
    printf("  ");
    for (int j = 0; j < 10; j++) {
        printf("%d ", j);
    }
    printf("\n");
    for (int i = 0; i < 10; i++) {
        printf("%d ", i);
        for (int j = 0; j < 10; j++) {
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

void posicionarNavio(char tabuleiro[10][10]) {
    int linha, coluna, orientacao;
    int dLinha, dColuna;
    int podeColocar;

    do {
        podeColocar = 1;                 // comeca supondo que da certo

        orientacao = rand() % 2;         // 0 = horizontal, 1 = vertical
        linha  = rand() % 10;
        coluna = rand() % 10;

        // passo de direcao: pra onde o navio anda a cada casa
        dLinha  = (orientacao == 0) ? 0 : 1;   // vertical desce 1 na linha
        dColuna = (orientacao == 0) ? 1 : 0;   // horizontal anda 1 na coluna

        // 1) cabe no tabuleiro? (a ultima casa nao pode passar de 9)
        int ultimaLinha  = linha  + dLinha  * (TAMANHO - 1);
        int ultimaColuna = coluna + dColuna * (TAMANHO - 1);
        if (ultimaLinha > 9 || ultimaColuna > 9) {
            podeColocar = 0;
        }

        // 2) se cabe, as casas estao livres (sem outro navio)?
        if (podeColocar == 1) {
            for (int k = 0; k < TAMANHO; k++) {
                int l = linha  + dLinha  * k;
                int c = coluna + dColuna * k;
                if (tabuleiro[l][c] == 'N') {
                    podeColocar = 0;
                }
            }
        }
    } while (podeColocar == 0);          // re-sorteia enquanto nao puder

    // 3) tudo certo: marca as casas com 'N'
    for (int k = 0; k < TAMANHO; k++) {
        int l = linha  + dLinha  * k;
        int c = coluna + dColuna * k;
        tabuleiro[l][c] = 'N';
    }
}

int main() {
    srand(time(NULL));
    char tabuleiro[10][10];

    inicializarTabuleiro(tabuleiro);

    for (int n = 0; n < NAVIOS; n++) {   // posiciona varios navios
        posicionarNavio(tabuleiro);
    }

    int totalCasasNavio = NAVIOS * TAMANHO;
    int linhaTiro, colunaTiro;
    int acertos = 0;

    while (acertos < totalCasasNavio) {
        exibirTabuleiro(tabuleiro, 0);
        printf("\nAcertos: %d de %d\n", acertos, totalCasasNavio);
        printf("Escolha linha e coluna para atirar (0 a 9):\n");
        scanf("%d %d", &linhaTiro, &colunaTiro);

        if (tabuleiro[linhaTiro][colunaTiro] == 'N') {
            printf("Acertou miseravel!\n");
            tabuleiro[linhaTiro][colunaTiro] = 'X';
            acertos++;
        } else if (tabuleiro[linhaTiro][colunaTiro] == '~') {
            printf("Errouu!\n");
            tabuleiro[linhaTiro][colunaTiro] = 'o';
        } else {
            printf("Voce ja atirou aqui!\n");
        }
    }

    printf("Voce afundou toda a frota! Vitoria!\n");
    exibirTabuleiro(tabuleiro, 1);

    return 0;
}
