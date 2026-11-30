#include <stdio.h>
#include <string.h>

int ehPalindromo(char s[]) {
    int ini = 0;
    int fim = strlen(s) - 1;

    while (ini < fim) {
        if (s[ini] != s[fim]) {
            return 0;
        }
        ini++;
        fim--;
    }
    return 1;
}

int main() {
    char palavra[50];

    printf("Digite uma palavra: ");
    scanf("%s", palavra);

    if (ehPalindromo(palavra) == 1) {
        printf("A palavra '%s' eh um palindromo.\n", palavra);
    } else {
        printf("A palavra '%s' nao eh um palindromo.\n", palavra);
    }

    return 0;
}