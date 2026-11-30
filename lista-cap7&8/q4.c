#include <stdio.h>

int main() {
    int dmes[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int dia, mes, diasPassados = 0, diasRestantes;

    printf("Digite o dia e o mes (ex: 15 3): ");
    scanf("%d %d", &dia, &mes);

    // Soma os dias dos meses completos anteriores ao mes atual
    for (int i = 0; i < mes - 1; i++) {
        diasPassados += dmes[i];
    }
    diasPassados += dia; // Soma os dias do mes atual

    diasRestantes = 365 - diasPassados;

    printf("Dias passados desde 1 de janeiro: %d\n", diasPassados);
    printf("Dias que faltam para o fim do ano: %d\n", diasRestantes);

    return 0;
}