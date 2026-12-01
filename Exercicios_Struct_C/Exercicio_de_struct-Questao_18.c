#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct
{
    char nome[31];
    float quantidade;
} Ingrediente;

typedef struct
{
    char nome[26];
    int qtdIngredientes;
    Ingrediente *ingredientes; /* alocado dinamicamente */
} Receita;

/* ---------- Funções auxiliares de leitura segura ---------- */

void strip(char *s)
{
    s[strcspn(s, "\n")] = '\0';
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
        if (sscanf(buffer, "%d", &valor) == 1 && valor >= 0)
            return valor;
        printf("Entrada inválida. Digite um número inteiro não negativo.\n");
    }
}

float lerFloat(const char *prompt)
{
    char buffer[100];
    float valor;
    while (1)
    {
        printf("%s", prompt);
        if (!fgets(buffer, sizeof(buffer), stdin))
            return 0;
        if (sscanf(buffer, "%f", &valor) == 1)
            return valor;
        printf("Entrada inválida. Digite um número.\n");
    }
}

void lerString(const char *prompt, char *destino, int tam)
{
    printf("%s", prompt);
    if (fgets(destino, tam, stdin))
    {
        strip(destino);
    }
}

/* ---------- Regras do exercício ---------- */

void lerReceitas(Receita r[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("\nReceita %d\n", i + 1);

        lerString("Nome: ", r[i].nome, 26);

        r[i].qtdIngredientes = lerInteiro("Quantidade de ingredientes: ");

        if (r[i].qtdIngredientes > 0)
        {
            r[i].ingredientes = malloc(sizeof(Ingrediente) * r[i].qtdIngredientes);
            if (!r[i].ingredientes)
            {
                printf("Erro de alocação de memória.\n");
                exit(1);
            }
        }
        else
        {
            r[i].ingredientes = NULL;
        }

        for (int j = 0; j < r[i].qtdIngredientes; j++)
        {
            printf("Ingrediente %d:\n", j + 1);
            lerString("  Nome: ", r[i].ingredientes[j].nome, 31);
            r[i].ingredientes[j].quantidade = lerFloat("  Quantidade: ");
        }
    }
}

void buscaReceita(Receita r[], int n, const char *nome)
{
    for (int i = 0; i < n; i++)
    {
        if (strcmp(r[i].nome, nome) == 0)
        {
            printf("\nReceita: %s\n", r[i].nome);
            for (int j = 0; j < r[i].qtdIngredientes; j++)
            {
                printf("- %s: %.2f\n",
                       r[i].ingredientes[j].nome,
                       r[i].ingredientes[j].quantidade);
            }
            return;
        }
    }
    printf("Receita não encontrada.\n");
}

int main()
{
    Receita r[5];
    char busca[26];

    lerReceitas(r, 5);

    while (1)
    {
        lerString("\nDigite o nome da receita (ENTER vazio para sair): ", busca, 26);
        if (busca[0] == '\0')
            break;
        buscaReceita(r, 5, busca);
    }

    /* Libera a memória alocada */
    for (int i = 0; i < 5; i++)
    {
        free(r[i].ingredientes);
    }

    return 0;
}