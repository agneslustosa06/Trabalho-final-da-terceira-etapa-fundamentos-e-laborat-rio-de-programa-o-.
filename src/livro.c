#include <stdlib.h>
#include "livro.h"
#include <stdio.h>
#include <string.h>

int garantirCapacidade(Livro **livros, int quantidade, int *capacidade)
{
	if (quantidade < *capacidade)
		return 1;

	int nova = (*capacidade == 0) ? capacidade_inicial : *capacidade * 2;
	Livro *temp = realloc(*livros, nova * sizeof(Livro));
	if (temp == NULL)
		return 0;

	*livros = temp;
	*capacidade = nova;
	return 1;
}

void listar(const Livro *livros, int quantidade)
{
	if (quantidade == 0) {
		printf("Nenhum livro cadastrado.\n");
		return;
	}

	for (int i = 0; i < quantidade; i++) {
		printf("%-6d %-30.30s %-20.20s %-4d %d\n",
				livros[i].codigo, livros[i].titulo, livros[i].autor, livros[i].ano, livros[i].exemplares);
	}
}

