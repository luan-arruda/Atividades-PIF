#include <stdio.h>

int main() {
    int A[3][3], B[3][3], C[3][3];

    printf("Digite os elementos da Matriz A (3x3):\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    printf("Digite os elementos da Matriz B (3x3):\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            scanf("%d", &B[i][j]);
            C[i][j] = A[i][j] + B[i][j];
        }
    }

    printf("\n--- Matriz A ---\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) printf("%4d ", A[i][j]);
        printf("\n");
    }

    printf("\n--- Matriz B ---\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) printf("%4d ", B[i][j]);
        printf("\n");
    }

    printf("\n--- Matriz Soma (C) ---\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) printf("%4d ", C[i][j]);
        printf("\n");
    }

    return 0;
}