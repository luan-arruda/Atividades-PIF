#include <stdio.h>

int meuStrlen(char s[]) {
    int cont = 0;
    while (s[cont] != '\0') {
        cont++;
    }
    return cont;
}

void inverte(char s[]) {
    int ini = 0;
    int fim = meuStrlen(s) - 1;
    char temp;

    while (ini < fim) {
        temp = s[ini];
        s[ini] = s[fim];
        s[fim] = temp;
        ini++;
        fim--;
    }
}

void removeChar(char s[], int pos) {
    int tam = meuStrlen(s);
    if (pos >= 0 && pos < tam) {
        for (int i = pos; i < tam; i++) {
            s[i] = s[i + 1];
        }
    }
}

int main() {
    char texto[100];
    int pos;

    printf("Digite uma string: ");
    gets(texto);

    printf("Tamanho da string: %d\n", meuStrlen(texto));

    inverte(texto);
    printf("String invertida: %s\n", texto);

    inverte(texto); // Volta ao normal para testar a remocao

    printf("Digite uma posicao para remover um caractere (0 a %d): ", meuStrlen(texto) - 1);
    scanf("%d", &pos);

    removeChar(texto, pos);
    printf("String apos remocao: %s\n", texto);

    return 0;
}