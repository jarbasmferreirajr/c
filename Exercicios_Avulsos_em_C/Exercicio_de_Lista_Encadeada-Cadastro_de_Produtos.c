#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Estrutura do produto
typedef struct {
	char codigoBarras[50];
	char descricao[100];
	int categoria;
	float preco;
} Produto;

// Nó da lista encadeada
typedef struct ListaProduto {
	Produto produto;
	struct ListaProduto *proximoElemento;
} ListaProduto;

// Função para criar um novo nó
ListaProduto* criarNovoProduto(Produto p) {
	ListaProduto* novo = malloc(sizeof(ListaProduto));
	if (!novo) {
		printf("Erro ao alocar memória.\n");
		exit(1);
	}
	novo->produto = p;
	novo->proximoElemento = NULL;
	return novo;
}

// Função para inserir ordenadamente na lista
void inserirOrdenado(ListaProduto **inicio, Produto p) {
	ListaProduto *novo = criarNovoProduto(p);

	if (*inicio == NULL || strcmp(p.codigoBarras, (*inicio)->produto.codigoBarras) < 0) {
		novo->proximoElemento = *inicio;
		*inicio = novo;
		return;
	}

	ListaProduto *atual = *inicio;
	while (atual->proximoElemento != NULL &&
	        strcmp(p.codigoBarras, atual->proximoElemento->produto.codigoBarras) > 0) {
		atual = atual->proximoElemento;
	}

	novo->proximoElemento = atual->proximoElemento;
	atual->proximoElemento = novo;
}

// Função para exibir a lista
void exibirLista(ListaProduto *inicio) {
	printf("\nLista de Produtos:\n");
	while (inicio != NULL) {
		printf("Código: %s | Descrição: %s | Categoria: %d | Preço: R$ %.2f\n",
		       inicio->produto.codigoBarras,
		       inicio->produto.descricao,
		       inicio->produto.categoria,
		       inicio->produto.preco);
		inicio = inicio->proximoElemento;
	}
}

// Função principal
int main() {
	ListaProduto *lista = NULL;

	Produto p1 = {"123", "Livro A", 1, 29.90};
	Produto p2 = {"101", "Livro B", 2, 19.90};
	Produto p3 = {"150", "Livro C", 1, 39.90};
	Produto p4 = {"115", "Livro D", 3, 24.90};

	inserirOrdenado(&lista, p1);
	inserirOrdenado(&lista, p2);
	inserirOrdenado(&lista, p3);
	inserirOrdenado(&lista, p4);

	exibirLista(lista);

	return 0;
}
