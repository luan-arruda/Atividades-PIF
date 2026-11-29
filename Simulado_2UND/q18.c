#include <stdio.h>

typedef struct {
    char nome[50];
    int codigo;
    float salario;
} Funcionario;

int main() {
    Funcionario funcs[4];
    float soma = 0, media;
    int idxMaior = 0;
    
    for (int i = 0; i < 4; i++) {
        printf("--- Funcionario %d ---\n", i + 1);
        printf("Nome: ");
        scanf(" %[^\n]", funcs[i].nome); // Le o nome com espacos sem dar problema com o Enter
        printf("Codigo: ");
        scanf("%d", &funcs[i].codigo);
        printf("Salario: R$ ");
        scanf("%f", &funcs[i].salario);
        
        soma += funcs[i].salario;
        
        if (funcs[i].salario > funcs[idxMaior].salario) {
            idxMaior = i;
        }
    }
    
    media = soma / 4.0;
    
    printf("\n--- RESULTADOS ---\n");
    printf("Maior salario: %s (R$ %.2f)\n", funcs[idxMaior].nome, funcs[idxMaior].salario);
    printf("Media salarial: R$ %.2f\n\n", media);
    
    printf("Funcionarios abaixo da media (com reajuste de 10%%):\n");
    for (int i = 0; i < 4; i++) {
        if (funcs[i].salario < media) {
            float novoSalario = funcs[i].salario * 1.10;
            printf("- %s (Cod: %d): Novo salario = R$ %.2f\n", funcs[i].nome, funcs[i].codigo, novoSalario);
        }
    }
    
    return 0;
}