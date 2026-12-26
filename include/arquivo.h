#ifndef ARQUIVO_H
#define ARQUIVO_H

#include "livro.h"
 
  int salvarLivros(const Livro *livros, int quantidade);
  int carregarLivros(Livro **livros, int *quantidade, int *capacidade);



#endif
