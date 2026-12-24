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

static int lerLinha(char *texto, int tam)
{
	if (fgets(texto, tam, stdin) == NULL)
		exit(EXIT_FAILURE);

	char *fim = strchr(texto, '\n');
	if (fim != NULL) {
		*fim = '\0';
		return 1;
	}

	int c, sobrou = 0;
	while ((c = getchar()) != '\n' && c != EOF)
		sobrou = 1;
	return !sobrou;
}

static int lerInteiro(const char *msg, int min, int max)
{
	char linha[32], *fim;

	while (1) {
		printf("%s", msg);
		if (lerLinha(linha, sizeof linha)) {
			long n = strtol(linha, &fim, 10);
			if (fim != linha && *fim == '\0' && n >= min && n <= max)
				return (int) n;
		}
		printf("Valor invalido.\n");
	}
}

static void lerTexto(const char *msg, char *texto, int tam)
{
	while (1) {
		printf("%s", msg);
		if (lerLinha(texto, tam) && texto[0] != '\0'
			&& strchr(texto, ';') == NULL)
			return;
		printf("Texto invalido.\n");
	}
}

int cadastrar(Livro **livros, int *quantidade, int *capacidade)
{
	Livro novo;

	novo.codigo = lerInteiro("Codigo: ", 1, 999999);
	for (int i = 0; i < *quantidade; i++) {
		if ((*livros)[i].codigo == novo.codigo) {
			printf("Codigo ja cadastrado.\n");
			return 0;
		}
	}

lerTexto("Titulo: ", novo.titulo, tam_titulo);
lerTexto("Autor: ", novo.autor, tam_autor);
novo.ano = lerInteiro("Ano: ", 1, 2027);
novo.exemplares = lerInteiro("Exemplares: ", 0, 999999);

if (!garantirCapacidade(livros, *quantidade, capacidade)) {
	printf("Erro: memoria insuficiente.\n");
	return 0;
}

(*livros)[*quantidade] = novo;
(*quantidade)++;
printf("Livro cadastrado.\n");
return 1;

}
