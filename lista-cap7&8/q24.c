#include <stdio.h>

typedef struct {
    char nome[50];
    float peso;
    int calorias;
} Dieta;

int main() {
    Dieta alimentos[5];
    int totalCalorias = 0, idxMaisCalorico = 0;

    for (int i = 0; i < 5; i++) {
        printf("--- Alimento %d ---\n", i + 1);
        printf("Nome: ");
        scanf(" %[^\n]", alimentos[i].nome);
        printf("Peso da porcao (g): ");
        scanf("%f", &alimentos[i].peso);
        printf("Calorias: ");
        scanf("%d", &alimentos[i].calorias);

        totalCalorias += alimentos[i].calorias;

        if (alimentos[i].calorias > alimentos[idxMaisCalorico].calorias) {
            idxMaisCalorico = i;
        }
    }

    printf("\n--- LISTA DE ALIMENTOS ---\n");
    for (int i = 0; i < 5; i++) {
        printf("- %s (%.1fg): %d kcal\n", alimentos[i].nome, alimentos[i].peso, alimentos[i].calorias);
    }

    printf("\nTotal de calorias da refeicao: %d kcal\n", totalCalorias);
    printf("Alimento mais calorico: %s (%d kcal)\n", alimentos[idxMaisCalorico].nome, alimentos[idxMaisCalorico].calorias);

    return 0;
}