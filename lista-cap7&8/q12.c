#include <stdio.h>

void imprimirTabuleiro(char tab[3][3]) {
    printf("\n");
    for (int i = 0; i < 3; i++) {
        printf(" %c | %c | %c \n", tab[i][0], tab[i][1], tab[i][2]);
        if (i < 2) printf("---|---|---\n");
    }
    printf("\n");
}

char verificarVencedor(char tab[3][3]) {
    // Linhas e colunas
    for (int i = 0; i < 3; i++) {
        if (tab[i][0] != ' ' && tab[i][0] == tab[i][1] && tab[i][1] == tab[i][2]) return tab[i][0];
        if (tab[0][i] != ' ' && tab[0][i] == tab[1][i] && tab[1][i] == tab[2][i]) return tab[0][i];
    }
    // Diagonais
    if (tab[0][0] != ' ' && tab[0][0] == tab[1][1] && tab[1][1] == tab[2][2]) return tab[0][0];
    if (tab[0][2] != ' ' && tab[0][2] == tab[1][1] && tab[1][1] == tab[2][0]) return tab[0][2];

    return ' ';
}

int main() {
    char tab[3][3] = {
        {' ', ' ', ' '},
        {' ', ' ', ' '},
        {' ', ' ', ' '}
    };
    int linha, coluna, jogadas = 0;
    char jogador = 'X', vencedor = ' ';

    while (jogadas < 9 && vencedor == ' ') {
        imprimirTabuleiro(tab);
        printf("Jogador %c, informe linha e coluna (0 a 2): ", jogador);
        scanf("%d %d", &linha, &coluna);

        if (linha < 0 || linha > 2 || coluna < 0 || coluna > 2 || tab[linha][coluna] != ' ') {
            printf("Posicao invalida ou ja ocupada! Tente novamente.\n");
            continue;
        }

        tab[linha][coluna] = jogador;
        jogadas++;
        vencedor = verificarVencedor(tab);

        if (vencedor == ' ') {
            jogador = (jogador == 'X') ? 'O' : 'X';
        }
    }

    imprimirTabuleiro(tab);
    if (vencedor != ' ') {
        printf("Parabens! O jogador %c venceu!\n", vencedor);
    } else {
        printf("Deu empate (velha)!\n");
    }

    return 0;
}