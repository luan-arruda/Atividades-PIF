#include <stdio.h>

// Prototipo antes da main
int ehPrimo(int n);

int main() {
    int n;
    
    printf("Digite um numero inteiro N: ");
    scanf("%d", &n);
    
    printf("Numeros primos de 1 ate %d:\n", n);
    for (int i = 1; i <= n; i++) {
        if (ehPrimo(i) == 1) {
            printf("%d ", i);
        }
    }
    printf("\n");
    
    return 0;
}

int ehPrimo(int n) {
    if (n <= 1) {
        return 0;
    }
    for (int i = 2; i <= n / 2; i++) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}