#include <stdio.h>
#include <string.h>

struct Produto
{
    int codigo;
    char nome[16];
    float preco;
    int quantidade;
};

/* ---------- Funções auxiliares de leitura segura ---------- */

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
        destino[strcspn(destino, "\n")] = '\0';
    }
}

/* ---------- Regras do exercício ---------- */

int buscaProduto(struct Produto v[], int n, int codigo)
{
    for (int i = 0; i < n; i++)
        if (v[i].codigo == codigo)
            return i;
    return -1;
}

void processaPedido(struct Produto v[], int n, int codigo, int qtd)
{
    int i = buscaProduto(v, n, codigo);

    if (i == -1)
    {
        printf("Erro: código de produto inexistente.\n");
    }
    else if (v[i].quantidade < qtd)
    {
        printf("Erro: estoque insuficiente. Disponível: %d\n", v[i].quantidade);
    }
    else
    {
        v[i].quantidade -= qtd;
        printf("Pedido atendido. Novo estoque de %s: %d\n",
               v[i].nome, v[i].quantidade);
    }
}

int main()
{
    struct Produto v[5];

    for (int i = 0; i < 5; i++)
    {
        printf("\nProduto %d\n", i + 1);
        v[i].codigo = lerInteiro("Código: ");
        lerString("Nome: ", v[i].nome, 16);
        v[i].preco = lerFloat("Preço: ");
        v[i].quantidade = lerInteiro("Quantidade: ");
    }

    int codigo, qtd;
    while (1)
    {
        codigo = lerInteiro("\nDigite código do produto (0 para sair): ");
        if (codigo == 0)
            break;

        qtd = lerInteiro("Quantidade: ");
        processaPedido(v, 5, codigo, qtd);
    }

    return 0;
}