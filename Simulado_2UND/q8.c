#include <stdio.h>

int somaDigitos(int n) {
    if (n == 0) {
        return 0;
    }
    return (n % 10) + somaDigitos(n / 10);
}

long potencia(int base, int exp) {
    if (exp == 0) {
        return 1;
    }
    return base * potencia(base, exp - 1);
}

int main() {
    int num, base, exp;
    
    printf("--- SOMA DE DIGITOS ---\n");
    printf("Digite um numero inteiro positivo: ");
    scanf("%d", &num);
    printf("Soma dos digitos: %d\n\n", somaDigitos(num));
    
    printf("--- POTENCIA ---\n");
    printf("Digite a base e o expoente (nao negativo): ");
    scanf("%d %d", &base, &exp);
    
    if (exp < 0) {
        printf("Expoente invalido!\n");
    } else {
        printf("Resultado: %ld\n", potencia(base, exp));
    }
    
    return 0;
}