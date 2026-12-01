#include <stdio.h>
#include <string.h>

struct Livro
{
    char titulo[31];
    char autor[16];
    int ano;
};

void buscaTitulo(struct Livro v[], int n, char titulo[])
{
    int achou = 0;
    for (int i = 0; i < n; i++)
    {
        if (strcmp(v[i].titulo, titulo) == 0)
        {
            printf("\nTítulo: %s\nAutor: %s\nAno: %d\n",
                   v[i].titulo, v[i].autor, v[i].ano);
            achou = 1;
        }
    }
    if (!achou)
        printf("Nenhum livro encontrado com esse título.\n");
}

int main()
{
    struct Livro v[5];
    char busca[31];

    for (int i = 0; i < 5; i++)
    {
        printf("\nLivro %d\n", i + 1);
        printf("Título: ");
        scanf(" %30[^\n]", v[i].titulo);
        printf("Autor: ");
        scanf(" %15[^\n]", v[i].autor);
        printf("Ano: ");
        scanf("%d", &v[i].ano);
    }

    printf("\nDigite um título para buscar: ");
    scanf(" %30[^\n]", busca);

    buscaTitulo(v, 5, busca);

    return 0;
}