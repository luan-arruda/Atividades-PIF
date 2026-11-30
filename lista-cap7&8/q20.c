#include <stdio.h>

typedef struct {
    char nome[50];
    int matricula;
    float nota1;
    float nota2;
} Aluno;

int main() {
    Aluno a;
    float media;

    printf("Nome do aluno: ");
    scanf(" %[^\n]", a.nome);
    printf("Matricula: ");
    scanf("%d", &a.matricula);
    printf("Nota 1: ");
    scanf("%f", &a.nota1);
    printf("Nota 2: ");
    scanf("%f", &a.nota2);

    media = (a.nota1 + a.nota2) / 2.0;

    printf("\nAluno: %s (Mat: %d) - Media: %.2f\n", a.nome, a.matricula, media);
    if (media >= 7.0) {
        printf("Situacao: Aprovado\n");
    } else if (media >= 4.0) {
        printf("Situacao: Final\n");
    } else {
        printf("Situacao: Reprovado\n");
    }

    return 0;
}