#include <stdio.h>
#include <string.h>

typedef struct {
    char titulo[60];
    char autor[50];
    int ano;
    int disponivel; // 1 = disponivel, 0 = emprestado
} Livro;

void cadastrarLivro(Livro acervo[], int *qtd) {
    if (*qtd >= 10) {
        printf("Acervo cheio! Limite de 10 livros atingido.\n");
        return;
    }
    printf("Titulo: ");
    scanf(" %[^\n]", acervo[*qtd].titulo);
    printf("Autor: ");
    scanf(" %[^\n]", acervo[*qtd].autor);
    printf("Ano: ");
    scanf("%d", &acervo[*qtd].ano);
    acervo[*qtd].disponivel = 1;
    (*qtd)++;
    printf("Livro cadastrado com sucesso!\n");
}

void listarTodos(Livro acervo[], int qtd) {
    if (qtd == 0) {
        printf("Nenhum livro cadastrado.\n");
        return;
    }
    printf("\n--- ACERVO DA BIBLIOTECA ---\n");
    for (int i = 0; i < qtd; i++) {
        printf("%d. %s - %s (%d) [%s]\n", i + 1, acervo[i].titulo, acervo[i].autor,
               acervo[i].ano, acervo[i].disponivel ? "Disponivel" : "Emprestado");
    }
}

void buscarPorTitulo(Livro acervo[], int qtd) {
    char busca[60];
    printf("Digite o titulo exato para buscar: ");
    scanf(" %[^\n]", busca);

    for (int i = 0; i < qtd; i++) {
        if (strcmp(acervo[i].titulo, busca) == 0) {
            printf("Encontrado: %s | Autor: %s | Ano: %d | Status: %s\n",
                   acervo[i].titulo, acervo[i].autor, acervo[i].ano,
                   acervo[i].disponivel ? "Disponivel" : "Emprestado");
            return;
        }
    }
    printf("Livro nao encontrado.\n");
}

void emprestarLivro(Livro acervo[], int qtd) {
    char busca[60];
    printf("Digite o titulo do livro para emprestimo: ");
    scanf(" %[^\n]", busca);

    for (int i = 0; i < qtd; i++) {
        if (strcmp(acervo[i].titulo, busca) == 0) {
            if (acervo[i].disponivel == 1) {
                acervo[i].disponivel = 0;
                printf("Emprestimo realizado com sucesso!\n");
            } else {
                printf("Este livro ja esta emprestado.\n");
            }
            return;
        }
    }
    printf("Livro nao encontrado.\n");
}

void devolverLivro(Livro acervo[], int qtd) {
    char busca[60];
    printf("Digite o titulo do livro para devolucao: ");
    scanf(" %[^\n]", busca);

    for (int i = 0; i < qtd; i++) {
        if (strcmp(acervo[i].titulo, busca) == 0) {
            if (acervo[i].disponivel == 0) {
                acervo[i].disponivel = 1;
                printf("Livro devolvido com sucesso!\n");
            } else {
                printf("Este livro ja estava disponivel no acervo.\n");
            }
            return;
        }
    }
    printf("Livro nao encontrado.\n");
}

int main() {
    Livro acervo[10];
    int qtd = 0, opcao;

    do {
        printf("\n=== MINI BIBLIOTECA ===\n");
        printf("1 - Cadastrar livro\n");
        printf("2 - Listar todos\n");
        printf("3 - Buscar por titulo\n");
        printf("4 - Emprestar\n");
        printf("5 - Devolver\n");
        printf("0 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1: cadastrarLivro(acervo, &qtd); break;
            case 2: listarTodos(acervo, qtd); break;
            case 3: buscarPorTitulo(acervo, qtd); break;
            case 4: emprestarLivro(acervo, qtd); break;
            case 5: devolverLivro(acervo, qtd); break;
            case 0: printf("Saindo...\n"); break;
            default: printf("Opcao invalida!\n");
        }
    } while (opcao != 0);

    return 0;
}