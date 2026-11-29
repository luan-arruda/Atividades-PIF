#include <stdio.h>

typedef struct {
    int hora;
    int minuto;
} Horario;

int duracao(Horario ini, Horario fim) {
    int totalIni = (ini.hora * 60) + ini.minuto;
    int totalFim = (fim.hora * 60) + fim.minuto;
    return totalFim - totalIni;
}

int main() {
    Horario inicio, fim;
    int totalMinutos, horas, minutos;
    
    printf("Digite o horario de inicio (hora minuto): ");
    scanf("%d %d", &inicio.hora, &inicio.minuto);
    
    printf("Digite o horario de fim (hora minuto): ");
    scanf("%d %d", &fim.hora, &fim.minuto);
    
    totalMinutos = duracao(inicio, fim);
    horas = totalMinutos / 60;
    minutos = totalMinutos % 60;
    
    printf("\nDuracao total: %d minutos\n", totalMinutos);
    printf("Formato horas: %dh%02dmin\n", horas, minutos); // %02d garante os dois digitos nos minutos (ex: 2h05min)
    
    return 0;
}