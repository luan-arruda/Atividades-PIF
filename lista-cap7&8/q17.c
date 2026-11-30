#include <stdio.h>
#include <string.h>

int main() {
    char nome[40], sobrenome[40], completo[90];

    printf("Digite o primeiro nome: ");
    scanf("%s", nome);

    printf("Digite o sobrenome: ");
    scanf("%s", sobrenome);

    strcpy(completo, sobrenome);
    strcat(completo, ", ");
    strcat(completo, nome);

    printf("Nome formatado: ");
    puts(completo);
    printf("Quantidade de caracteres: %d\n", (int)strlen(completo));

    return 0;
}