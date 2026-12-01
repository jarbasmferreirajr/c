#include <stdio.h>

struct Data
{
    int dia, mes, ano;
};

struct Compromisso
{
    char descricao[61];
    struct Data data;
};

void lerCompromissos(struct Compromisso v[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("\nCompromisso %d\n", i + 1);
        printf("Descrição: ");
        scanf(" %60[^\n]", v[i].descricao);
        printf("Data (dd mm aaaa): ");
        scanf("%d %d %d", &v[i].data.dia, &v[i].data.mes, &v[i].data.ano);
    }
}

void mostraMesAno(struct Compromisso v[], int n, int M, int A)
{
    int achou = 0;
    printf("\nCompromissos de %02d/%04d:\n", M, A);
    for (int i = 0; i < n; i++)
    {
        if (v[i].data.mes == M && v[i].data.ano == A)
        {
            printf("%02d/%02d/%04d - %s\n",
                   v[i].data.dia, v[i].data.mes, v[i].data.ano,
                   v[i].descricao);
            achou = 1;
        }
    }
    if (!achou)
        printf("Nenhum compromisso encontrado.\n");
}

int main()
{
    struct Compromisso v[5];
    lerCompromissos(v, 5);

    int M, A;
    do
    {
        printf("\nDigite Mês e Ano (M = 0 para sair): ");
        scanf("%d %d", &M, &A);
        if (M != 0)
            mostraMesAno(v, 5, M, A);
    } while (M != 0);

    return 0;
}