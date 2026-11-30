#include <stdio.h>
#include <string.h>

int main() {
    char senha[50];
    int tentativas = 0, liberado = 0;

    while (tentativas < 3) {
        printf("Digite a senha: ");
        scanf("%s", senha);

        if (strlen(senha) < 6) {
            printf("Senha muito curta (minimo 6 caracteres). Tente novamente.\n");
            continue; // Nao conta como tentativa
        }

        tentativas++;

        if (strcmp(senha, "c@esar2026") == 0) {
            liberado = 1;
            break;
        } else {
            printf("Senha incorreta! Tentativas restantes: %d\n", 3 - tentativas);
        }
    }

    if (liberado == 1) {
        printf("Acesso liberado\n");
    } else {
        printf("Acesso bloqueado\n");
    }

    return 0;
}