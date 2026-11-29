#include <stdio.h>

typedef enum {
    VISITANTE = 1,
    USUARIO,
    ADMIN
} Nivel;

typedef struct {
    char nome[50];
    Nivel nivel;
} Usuario;

int main() {
    Usuario u;
    int opNivel;
    
    printf("Digite o nome do usuario: ");
    scanf(" %[^\n]", u.nome);
    
    printf("Nivel de acesso (1 - Visitante, 2 - Usuario, 3 - Admin): ");
    scanf("%d", &opNivel);
    u.nivel = (Nivel)opNivel;
    
    printf("\nUsuario: %s\nPermissoes: ", u.nome);
    switch (u.nivel) {
        case VISITANTE:
            printf("apenas leitura\n");
            break;
        case USUARIO:
            printf("leitura e escrita\n");
            break;
        case ADMIN:
            printf("leitura, escrita e gerenciamento de usuarios\n");
            break;
        default:
            printf("Nivel invalido!\n");
    }
    
    return 0;
}