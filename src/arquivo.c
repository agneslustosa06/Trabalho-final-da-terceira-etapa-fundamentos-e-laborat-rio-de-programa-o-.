#include <stdio.h>
#include <stdlib.h>
#include "arquivo.h"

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
int carregarLivros(Livro **livros, int *quantidade, int *capacidade){
        FILE *arquivo = fopen("dados/livros.txt", "r");

	if(arquivo == NULL){
	  return 0;
	} 
	
	Livro novo;
	while(fscanf(arquivo, "%d;%100[^;];%80[^;];%d;%d",
	     &novo.codigo,
	     novo.titulo,
	     novo.autor,
	     &novo.ano,
	     &novo.exemplares) == 5) {

        if(!garantirCapacidade(livros, *quantidade, capacidade)){
	  fclose(arquivo);
	  return 0;
	} 
	  (*livros)[*quantidade] = novo;
	  (*quantidade)++;
	
}
        fclose(arquivo);
        return 1;	
	} 

	
