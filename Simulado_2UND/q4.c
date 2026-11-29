#include <stdio.h>

int main() {
    int idade;
    float renda, valorSolicitado;
    
    printf("Digite a idade: ");
    scanf("%d", &idade);
    
    printf("Digite a renda mensal: R$ ");
    scanf("%f", &renda);
    
    printf("Digite o valor solicitado: R$ ");
    scanf("%f", &valorSolicitado);
    
    // Primeiro verifica se atende aos criterios basicos de idade e renda
    if (idade >= 18 && idade <= 70 && renda >= 2000.0) {
        // Se atende, verifica se o valor pedido esta dentro do limite
        if (valorSolicitado <= renda * 10) {
            printf("Emprestimo aprovado!\n");
        } else {
            printf("Valor acima do limite permitido.\n");
        }
    } else {
        printf("Emprestimo negado.\n");
    }
    
    return 0;
}