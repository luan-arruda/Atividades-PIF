#include <stdio.h>
#include <string.h>

int main() {
    char frase[100];
    int vogais = 0, consoantes = 0, espacos = 0;

    printf("Digite uma frase: ");
    gets(frase);

    int tam = strlen(frase);
    for (int i = 0; i < tam; i++) {
        char c = frase[i];

        if (c == ' ') {
            espacos++;
        } else if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z')) {
            // Converte para minuscula na verificacao
            if (c >= 'A' && c <= 'Z') {
                c = c + 32;
            }
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
                vogais++;
            } else {
                consoantes++;
            }
        }
    }

    printf("Vogais: %d\n", vogais);
    printf("Consoantes: %d\n", consoantes);
    printf("Espacos: %d\n", espacos);

    return 0;
}