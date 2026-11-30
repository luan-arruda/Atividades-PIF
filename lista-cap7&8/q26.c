#include <stdio.h>

typedef enum { PENDENTE, PAGO, ENTREGUE } Status;

typedef struct {
    int codigo;
    float valor;
    Status status;
} Pedido;

int main() {
    Pedido pedidos[6];
    int codBusca, novoStatus;
    int qtd[3] = {0, 0, 0};
    float total[3] = {0.0, 0.0, 0.0};

    for (int i = 0; i < 6; i++) {
        int st;
        printf("--- Pedido %d ---\n", i + 1);
        printf("Codigo: ");
        scanf("%d", &pedidos[i].codigo);
        printf("Valor: R$ ");
        scanf("%f", &pedidos[i].valor);
        printf("Status (0 - Pendente, 1 - Pago, 2 - Entregue): ");
        scanf("%d", &st);
        pedidos[i].status = (Status)st;
    }

    printf("\nDigite o codigo do pedido que deseja alterar o status: ");
    scanf("%d", &codBusca);

    for (int i = 0; i < 6; i++) {
        if (pedidos[i].codigo == codBusca) {
            printf("Novo status (0 - Pendente, 1 - Pago, 2 - Entregue): ");
            scanf("%d", &novoStatus);
            pedidos[i].status = (Status)novoStatus;
            printf("Status atualizado!\n");
            break;
        }
    }

    for (int i = 0; i < 6; i++) {
        qtd[pedidos[i].status]++;
        total[pedidos[i].status] += pedidos[i].valor;
    }

    printf("\n--- RESUMO POR STATUS ---\n");
    printf("PENDENTE : %d pedido(s) | Total: R$ %.2f\n", qtd[PENDENTE], total[PENDENTE]);
    printf("PAGO     : %d pedido(s) | Total: R$ %.2f\n", qtd[PAGO], total[PAGO]);
    printf("ENTREGUE : %d pedido(s) | Total: R$ %.2f\n", qtd[ENTREGUE], total[ENTREGUE]);

    return 0;
}