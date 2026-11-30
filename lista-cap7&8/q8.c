#include <stdio.h>

int main() {
    int mat[3][4], transp[4][3];

    printf("Digite os elementos da matriz 3x4:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            scanf("%d", &mat[i][j]);
            transp[j][i] = mat[i][j];
        }
    }

    printf("\n--- Matriz Original (3x4) ---\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            printf("%4d ", mat[i][j]);
        }
        printf("\n");
    }

    printf("\n--- Matriz Transposta (4x3) ---\n");
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%4d ", transp[i][j]);
        }
        printf("\n");
    }

    return 0;
}