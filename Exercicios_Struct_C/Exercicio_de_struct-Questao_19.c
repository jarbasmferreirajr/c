#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct
{
    char nome[50];
    int ano;
    int duracao; /* duração em minutos */
} Filme;

typedef struct
{
    char nome[21];
    int qtdFilmes;
    Filme *filmes; /* alocado dinamicamente */
} Diretor;

/* ---------- Leitura segura ---------- */

void strip(char *s)
{
    s[strcspn(s, "\n")] = '\0';
}

void lerString(const char *prompt, char *destino, int tam)
{
    printf("%s", prompt);
    if (fgets(destino, tam, stdin))
    {
        strip(destino);
    }
}

int lerInteiro(const char *prompt)
{
    char buffer[100];
    int valor;
    while (1)
    {
        printf("%s", prompt);
        if (!fgets(buffer, sizeof(buffer), stdin))
            return 0;
        if (sscanf(buffer, "%d", &valor) == 1)
            return valor;
        printf("Entrada inválida. Digite um número inteiro.\n");
    }
}

/* ---------- Regras ---------- */

void lerDiretores(Diretor d[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("\nDiretor %d\n", i + 1);

        lerString("Nome: ", d[i].nome, 21);

        d[i].qtdFilmes = lerInteiro("Quantidade de filmes: ");

        if (d[i].qtdFilmes > 0)
        {
            d[i].filmes = malloc(sizeof(Filme) * d[i].qtdFilmes);
            if (!d[i].filmes)
            {
                printf("Erro de alocação.\n");
                exit(1);
            }
        }
        else
        {
            d[i].filmes = NULL;
        }

        for (int j = 0; j < d[i].qtdFilmes; j++)
        {
            printf("Filme %d:\n", j + 1);
            lerString("  Nome: ", d[i].filmes[j].nome, 50);
            d[i].filmes[j].ano = lerInteiro("  Ano: ");
            d[i].filmes[j].duracao = lerInteiro("  Duração (min): ");
        }
    }
}

void buscaDiretor(Diretor d[], int n, const char *nome)
{
    for (int i = 0; i < n; i++)
    {
        if (strcmp(d[i].nome, nome) == 0)
        {
            printf("\nDiretor: %s\n", d[i].nome);
            for (int j = 0; j < d[i].qtdFilmes; j++)
            {
                printf("- %s (%d) %d min\n",
                       d[i].filmes[j].nome,
                       d[i].filmes[j].ano,
                       d[i].filmes[j].duracao);
            }
            return;
        }
    }
    printf("Diretor não encontrado.\n");
}

int main()
{
    Diretor d[5];
    char busca[21];

    lerDiretores(d, 5);

    while (1)
    {
        lerString("\nDigite o nome do diretor (ENTER vazio para sair): ", busca, 21);
        if (busca[0] == '\0')
            break;
        buscaDiretor(d, 5, busca);
    }

    /* Libera a memória */
    for (int i = 0; i < 5; i++)
    {
        free(d[i].filmes);
    }

    return 0;
}