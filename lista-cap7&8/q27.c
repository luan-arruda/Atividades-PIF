#include <stdio.h>

typedef enum { INTEIRO, REAL, CARACTERE } TipoDado;

typedef union {
    int i;
    float f;
    char c;
} Valor;

typedef struct {
    TipoDado tipo;
    Valor val;
} Registro;

int main() {
    Registro regs[3];

    for (int i = 0; i < 3; i++) {
        int t;
        printf("--- Registro %d ---\n", i + 1);
        printf("Escolha o tipo (0 - Inteiro, 1 - Real, 2 - Caractere): ");
        scanf("%d", &t);
        regs[i].tipo = (TipoDado)t;

        if (regs[i].tipo == INTEIRO) {
            printf("Digite o valor inteiro: ");
            scanf("%d", &regs[i].val.i);
        } else if (regs[i].tipo == REAL) {
            printf("Digite o valor real: ");
            scanf("%f", &regs[i].val.f);
        } else {
            printf("Digite o caractere: ");
            scanf(" %c", &regs[i].val.c);
        }
    }

    printf("\n--- REGISTROS LIDOS ---\n");
    for (int i = 0; i < 3; i++) {
        printf("Registro %d: ", i + 1);
        switch (regs[i].tipo) {
            case INTEIRO:
                printf("%d (Inteiro)\n", regs[i].val.i);
                break;
            case REAL:
                printf("%.2f (Real)\n", regs[i].val.f);
                break;
            case CARACTERE:
                printf("%c (Caractere)\n", regs[i].val.c);
                break;
        }
    }

    printf("\nTamanho de sizeof(Valor): %zu bytes\n", sizeof(Valor));

    /*
       EXPLICACAO DO TAMANHO:
       Em uma union, todos os membros compartilham o mesmo endereco de memoria,
       pois apenas um deles eh usado por vez. Por isso, o compilador reserva
       exatamente o tamanho do maior membro da uniao. Como int e float ocupam
       4 bytes (e char ocupa 1 byte), sizeof(Valor) resulta em 4 bytes.
    */

    return 0;
}