#include <stdlib.h>
#include "livro.h"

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
