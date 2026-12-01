#include <stdio.h>

struct Pessoa
{
    char nome[50];
    int idade;
    char endereco[100];
};

void imprimir(struct Pessoa p)
{
    printf("Nome: %s\n", p.nome);
    printf("Idade: %d\n", p.idade);
    printf("Endereço: %s\n", p.endereco);
}

int main()
{
    struct Pessoa p;

    printf("Nome: ");
    scanf(" %49[^\n]", p.nome);

    printf("Idade: ");
    scanf("%d", &p.idade);

    printf("Endereço: ");
    scanf(" %99[^\n]", p.endereco);

    imprimir(p);
    return 0;
}