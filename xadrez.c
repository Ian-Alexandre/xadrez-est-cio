#include <stdio.h>

int main() {
    char peca;
    int linha, coluna;

    printf("=== Movimentos das Pecas de Xadrez ===\n");
    printf("P = Peao, T = Torre, B = Bispo, D = Dama, R = Rei, C = Cavalo\n");
    printf("Sua escolha: ");
    scanf(" %c", &peca);

    printf("Digite a posicao inicial (linha e coluna de 0 a 7): ");
    scanf("%d %d", &linha, &coluna);

    if (linha < 0 || linha > 7 || coluna < 0 || coluna > 7) {
        printf("Posicao invalida! Use numeros de 0 a 7.\n");
        return 0;
    }

    printf("\nPosicoes validas para mover:\n");

    if (peca == 'C' || peca == 'c') {
        if (linha - 2 >= 0 && coluna - 1 >= 0)
            printf("(%d, %d)\n", linha - 2, coluna - 1);
        if (linha - 2 >= 0 && coluna + 1 <= 7)
            printf("(%d, %d)\n", linha - 2, coluna + 1);
        if (linha - 1 >= 0 && coluna - 2 >= 0)
            printf("(%d, %d)\n", linha - 1, coluna - 2);
        if (linha - 1 >= 0 && coluna + 2 <= 7)
            printf("(%d, %d)\n", linha - 1, coluna + 2);
        if (linha + 1 <= 7 && coluna - 2 >= 0)
            printf("(%d, %d)\n", linha + 1, coluna - 2);
        if (linha + 1 <= 7 && coluna + 2 <= 7)
            printf("(%d, %d)\n", linha + 1, coluna + 2);
        if (linha + 2 <= 7 && coluna - 1 >= 0)
            printf("(%d, %d)\n", linha + 2, coluna - 1);
        if (linha + 2 <= 7 && coluna + 1 <= 7)
            printf("(%d, %d)\n", linha + 2, coluna + 1);

    } else if (peca == 'T' || peca == 't') {
        int i;
        for (i = linha - 1; i >= 0; i--)
            printf("(%d, %d)\n", i, coluna);
        for (i = linha + 1; i <= 7; i++)
            printf("(%d, %d)\n", i, coluna);
        for (i = coluna - 1; i >= 0; i--)
            printf("(%d, %d)\n", linha, i);
        for (i = coluna + 1; i <= 7; i++)
            printf("(%d, %d)\n", linha, i);

    } else if (peca == 'B' || peca == 'b') {
        int i = linha - 1, j = coluna - 1;
        while (i >= 0 && j >= 0) {
            printf("(%d, %d)\n", i, j);
            i--; j--;
        }
        i = linha - 1; j = coluna + 1;
        while (i >= 0 && j <= 7) {
            printf("(%d, %d)\n", i, j);
            i--; j++;
        }
        i = linha + 1; j = coluna - 1;
        while (i <= 7 && j >= 0) {
            printf("(%d, %d)\n", i, j);
            i++; j--;
        }
        i = linha + 1; j = coluna + 1;
        while (i <= 7 && j <= 7) {
            printf("(%d, %d)\n", i, j);
            i++; j++;
        }

    } else if (peca == 'D' || peca == 'd') {
        int i, j;
        // Movimento da torre
        for (i = linha - 1; i >= 0; i--)
            printf("(%d, %d)\n", i, coluna);
        for (i = linha + 1; i <= 7; i++)
            printf("(%d, %d)\n", i, coluna);
        for (i = coluna - 1; i >= 0; i--)
            printf("(%d, %d)\n", linha, i);
        for (i = coluna + 1; i <= 7; i++)
            printf("(%d, %d)\n", linha, i);
        // Movimento do bispo
        i = linha - 1; j = coluna - 1;
        while (i >= 0 && j >= 0) {
            printf("(%d, %d)\n", i, j);
            i--; j--;
        }
        i = linha - 1; j = coluna + 1;
        while (i >= 0 && j <= 7) {
            printf("(%d, %d)\n", i, j);
            i--; j++;
        }
        i = linha + 1; j = coluna - 1;
        while (i <= 7 && j >= 0) {
            printf("(%d, %d)\n", i, j);
            i++; j--;
        }
        i = linha + 1; j = coluna + 1;
        while (i <= 7 && j <= 7) {
            printf("(%d, %d)\n", i, j);
            i++; j++;
        }

    } else if (peca == 'R' || peca == 'r') {
        for (int i = linha - 1; i <= linha + 1; i++) {
            for (int j = coluna - 1; j <= coluna + 1; j++) {
                if (i >= 0 && i <= 7 && j >= 0 && j <= 7) {
                    if (i != linha || j != coluna) {
                        printf("(%d, %d)\n", i, j);
                    }
                }
            }
        }

    } else if (peca == 'P' || peca == 'p') {
        // Peao branco: move para cima
        if (linha - 1 >= 0) {
            printf("(%d, %d)\n", linha - 1, coluna);
        }
        if (linha == 6) {
            printf("(%d, %d)\n", linha - 2, coluna);
        }

    } else {
        printf("Peca nao reconhecida.\n");
    }

    return 0;
}