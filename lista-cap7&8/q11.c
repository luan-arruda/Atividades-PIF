#include <stdio.h>

int main() {
    int ocup[3][2][4];
    int totalBloco, totalCondominio = 0;

    for (int b = 0; b < 3; b++) {
        printf("--- Bloco %d ---\n", b + 1);
        for (int a = 0; a < 2; a++) {
            for (int ap = 0; ap < 4; ap++) {
                printf("Andar %d, Apartamento %d: ", a + 1, ap + 1);
                scanf("%d", &ocup[b][a][ap]);
            }
        }
    }

    printf("\n--- RESUMO DE OCUPACAO ---\n");
    for (int b = 0; b < 3; b++) {
        totalBloco = 0;
        for (int a = 0; a < 2; a++) {
            for (int ap = 0; ap < 4; ap++) {
                totalBloco += ocup[b][a][ap];
            }
        }
        printf("Total no Bloco %d: %d moradores\n", b + 1, totalBloco);
        totalCondominio += totalBloco;
    }

    printf("Total geral do condominio: %d moradores\n", totalCondominio);

    return 0;
}