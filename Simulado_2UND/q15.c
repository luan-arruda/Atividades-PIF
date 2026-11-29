#include <stdio.h>
#include <string.h>

int main() {
    char convidados[5][30];
    char busca[30];
    int encontrado = -1;
    
    for (int i = 0; i < 5; i++) {
        printf("Digite o nome do convidado %d: ", i + 1);
        gets(convidados[i]);
    }
    
    printf("\nDigite o nome que deseja procurar: ");
    gets(busca);
    
    for (int i = 0; i < 5; i++) {
        if (strcmp(convidados[i], busca) == 0) {
            encontrado = i + 1; // Posicao de 1 a 5
            break;
        }
    }
    
    if (encontrado != -1) {
        printf("O convidado esta na lista na posicao %d!\n", encontrado);
    } else {
        printf("Convidado nao encontrado na lista.\n");
    }
    
    return 0;
}