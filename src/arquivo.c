#include <stdio.h>
#include <stdlib.h>
#include "livro.h"

int salvarLivros(const Livro *livros, int quantidade){
	FILE *arquivo;

	arquivo = fopen("dados/livros.txt", "w");
	if(arquivo == NULL){
		return 0;
	} 

	for(int i = 0; i < quantidade; i++){
	   fprintf(arquivo, "%d;%s;%s;%d;%d\n",
	          livros[i].codigo,
		  livros[i].titulo,
		  livros[i].autor,
		  livros[i].ano,
		  livros[i].exemplares);
	}
	fclose(arquivo);

	return 1;
} 

	
