#include <stdio.h>

typedef struct {
    int hora;
    int minuto;
} Hora;

typedef struct {
    char placa[15];
    Hora entrada;
    Hora saida;
} Veiculo;

int tempoPermanencia(Veiculo v) {
    int minEnt = (v.entrada.hora * 60) + v.entrada.minuto;
    int minSai = (v.saida.hora * 60) + v.saida.minuto;
    return minSai - minEnt;
}

int main() {
    Veiculo v;
    int totalMinutos, horasCobradas;
    float valorPagar;

    printf("Placa do veiculo: ");
    scanf("%s", v.placa);

    printf("Hora de entrada (hh mm): ");
    scanf("%d %d", &v.entrada.hora, &v.entrada.minuto);

    printf("Hora de saida (hh mm): ");
    scanf("%d %d", &v.saida.hora, &v.saida.minuto);

    totalMinutos = tempoPermanencia(v);
    horasCobradas = totalMinutos / 60;
    
    // Se sobrar algum minuto, cobra mais 1 hora cheia
    if (totalMinutos % 60 > 0) {
        horasCobradas++;
    }

    valorPagar = horasCobradas * 5.0;

    printf("\nVeiculo: %s\n", v.placa);
    printf("Tempo total: %d minutos (%d hora(s) cobrada(s))\n", totalMinutos, horasCobradas);
    printf("Valor a pagar: R$ %.2f\n", valorPagar);

    return 0;
}