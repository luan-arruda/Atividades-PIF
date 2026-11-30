#include <stdio.h>
#include <string.h>

int main() {
    char nomes[5][30];
    int idxLongo = 0, idxCurto = 0, mesmaInicial = 0;

    for (int i = 0; i < 5; i++) {
        printf("Digite o nome %d: ", i + 1);
        gets(nomes[i]);

        if (strlen(nomes[i]) > strlen(nomes[idxLongo])) {
            idxLongo = i;
        }
        if (strlen(nomes[i]) < strlen(nomes[idxCurto])) {
            idxCurto = i;
        }
    }

    char inicial = nomes[0][0];
    for (int i = 0; i < 5; i++) {
        if (nomes[i][0] == inicial) {
            mesmaInicial++;
        }
    }

    printf("\nNome mais longo: %s\n", nomes[idxLongo]);
    printf("Nome mais curto: %s\n", nomes[idxCurto]);
    printf("Nomes que comecam com '%c': %d\n", inicial, mesmaInicial);

    return 0;
}