#ifndef livro_h
#define livro_h

#define tam_titulo 101
#define tam_autor 81
#define capacidade_inicial 4

typedef struct {
	int codigo;
	char titulo[tam_titulo];
	char autor[tam_autor];
	int ano;
	int exemplares;
} Livro;

int garantirCapacidade(Livro **livros, int quantidade, int *capacidade);
int cadastrar(Livro **livros, int *quantidade, int *capacidade);
void listar(const Livro *livros, int quantidade);

#endif
