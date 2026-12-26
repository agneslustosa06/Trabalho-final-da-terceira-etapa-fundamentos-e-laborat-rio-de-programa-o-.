#include <stdio.h>
#include <stdlib.h>
#include "livro.h"

static int lerOpcao(void) {
    char linha[32], sobra;
    int opcao;

    while (1) {
        printf("Opção: ");
        if (fgets(linha, sizeof linha, stdin) == NULL)
         return 0;
        if (sscanf(linha, "%d %c", &opcao, &sobra) == 1 && opcao >= 0 && opcao <= 6)
         return opcao;
        puts("Opção inválida.");
    }
}

int main() {
    Livro *livros = NULL;
    int quantidade = 0, capacidade = 0;
    int opcao;

    do {
        puts("\n1 - Cadastrar\n2 - Listar todos\n3 - Buscar por código\n"
             "4 - Alterar\n5 - Excluir\n6 - Consulta específica\n0 - Sair");
        opcao = lerOpcao();

        switch (opcao) {
            case 1: cadastrar(&livros, &quantidade, &capacidade); break;
            case 2: listar(livros, quantidade); break;
            case 0: break;
            default: puts("Em construção.");
        }
    } while (opcao != 0);

    free(livros);
    return 0;
}