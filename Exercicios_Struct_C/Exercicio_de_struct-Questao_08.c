#include <stdio.h>
#include <string.h>

struct Pessoa
{
    char nome[50];
    char endereco[100];
    char telefone[20];
};

int main()
{
    struct Pessoa v[5], temp;

    for (int i = 0; i < 5; i++)
    {
        printf("\nPessoa %d\n", i + 1);
        printf("Nome: ");
        scanf(" %49[^\n]", v[i].nome);
        printf("Endereço: ");
        scanf(" %99[^\n]", v[i].endereco);
        printf("Telefone: ");
        scanf(" %19[^\n]", v[i].telefone);
    }

    for (int i = 0; i < 4; i++)
    {
        for (int j = i + 1; j < 5; j++)
        {
            if (strcmp(v[i].nome, v[j].nome) > 0)
            {
                temp = v[i];
                v[i] = v[j];
                v[j] = temp;
            }
        }
    }

    printf("\n--- Ordem alfabética ---\n");
    for (int i = 0; i < 5; i++)
    {
        printf("Nome: %s | Endereço: %s | Telefone: %s\n",
               v[i].nome, v[i].endereco, v[i].telefone);
    }

    return 0;
}