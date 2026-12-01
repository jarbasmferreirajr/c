#include <stdio.h>
#include <string.h> // se necessário

struct Carro
{
    char marca[16];
    int ano;
    float preco;
};

struct Carro lerCarro()
{
    struct Carro c;
    printf("Marca: ");
    scanf(" %15[^\n]", c.marca);
    printf("Ano: ");
    scanf("%d", &c.ano);
    printf("Preço: ");
    scanf("%f", &c.preco);
    return c;
}

void mostraMenores(struct Carro v[], int n, float P)
{
    printf("\nCarros com preço menor que %.2f:\n", P);
    int achou = 0;
    for (int i = 0; i < n; i++)
    {
        if (v[i].preco < P)
        {
            printf("%s | %d | %.2f\n", v[i].marca, v[i].ano, v[i].preco);
            achou = 1;
        }
    }
    if (!achou)
        printf("Nenhum carro encontrado.\n");
}

int main()
{
    struct Carro v[5];

    for (int i = 0; i < 5; i++)
    {
        printf("\nCarro %d\n", i + 1);
        v[i] = lerCarro();
    }

    // Limpa o buffer do teclado (remove o '\n' deixado pelo último scanf)
    int c;
    while ((c = getchar()) != '\n' && c != EOF)
        ;

    float P;
    char buffer[100];

    while (1)
    {
        printf("\nDigite um valor P (0 para sair): ");
        if (!fgets(buffer, sizeof(buffer), stdin))
        {
            break;
        }

        if (sscanf(buffer, "%f", &P) != 1)
        {
            printf("Entrada inválida. Digite um número.\n");
            continue;
        }

        if (P == 0)
        {
            break;
        }

        mostraMenores(v, 5, P);
    }

    return 0;
}