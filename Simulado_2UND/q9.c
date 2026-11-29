#include <stdio.h>

float calculaIMC(float peso, float altura) {
    return peso / (altura * altura);
}

void classificaIMC(float imc) {
    if (imc < 18.5) {
        printf("Abaixo do peso\n");
    } else if (imc >= 18.5 && imc <= 24.9) {
        printf("Peso normal\n");
    } else if (imc >= 25.0 && imc <= 29.9) {
        printf("Sobrepeso\n");
    } else {
        printf("Obesidade\n");
    }
}

int main() {
    float peso, altura, imc;
    
    printf("Digite o peso (kg): ");
    scanf("%f", &peso);
    
    printf("Digite a altura (m): ");
    scanf("%f", &altura);
    
    imc = calculaIMC(peso, altura);
    
    printf("Seu IMC eh: %.2f - ", imc);
    classificaIMC(imc);
    
    return 0;
}