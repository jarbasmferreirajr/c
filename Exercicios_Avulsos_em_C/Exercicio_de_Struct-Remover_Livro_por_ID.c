#include <stdio.h>
#include <string.h>

#define MAX 100

struct Livro {
    int id;
    char titulo[50];
};

int main() {
    struct Livro livros[MAX];
    int total = 3;

    // Livros cadastrados
    livros[0].id = 1; strcpy(livros[0].titulo, "Dom Casmurro");
    livros[1].id = 2; strcpy(livros[1].titulo, "1984");
    livros[2].id = 3; strcpy(livros[2].titulo, "O Pequeno Príncipe");

    int idRemover;
    printf("Digite o ID do livro a remover: ");
    scanf("%d", &idRemover);

    for (int i = 0; i < total; i++) {
        if (livros[i].id == idRemover) {
            for (int j = i; j < total - 1; j++) {
                livros[j] = livros[j + 1];
            }
            total--;
            break;
        }
    }

    printf("\nLivros restantes:\n");
    for (int i = 0; i < total; i++) {
        printf("ID: %d - Título: %s\n", livros[i].id, livros[i].titulo);
    }

    return 0;
}
