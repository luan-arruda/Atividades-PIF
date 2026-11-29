#include <stdio.h>

int main() {
    int vendas[4][3];
    int totalLoja, totalProduto[3] = {0, 0, 0};
    int maisVendido = 0;
    
    // Leitura da matriz
    for (int i = 0; i < 4; i++) {
        printf("--- Loja %d ---\n", i + 1);
        for (int j = 0; j < 3; j++) {
            printf("Quantidade vendida do Produto %d: ", j + 1);
            scanf("%d", &vendas[i][j]);
        }
    }
    
    printf("\n--- TOTAL VENDIDO POR LOJA ---\n");
    for (int i = 0; i < 4; i++) {
        totalLoja = 0;
        for (int j = 0; j < 3; j++) {
            totalLoja += vendas[i][j];
            totalProduto[j] += vendas[i][j]; // Ja aproveita para somar por produto
        }
        printf("Loja %d: %d unidades\n", i + 1, totalLoja);
    }
    
    // Verifica qual produto teve o maior total
    for (int j = 1; j < 3; j++) {
        if (totalProduto[j] > totalProduto[maisVendido]) {
            maisVendido = j;
        }
    }
    
    printf("\nProduto mais vendido na rede: Produto %d (com %d unidades)\n", maisVendido + 1, totalProduto[maisVendido]);
    
    return 0;
}