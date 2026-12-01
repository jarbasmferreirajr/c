#include <stdio.h>
#include <string.h>
#include <ctype.h>

struct Endereco
{
    char rua[50];
    char bairro[30];
    char cidade[30];
    char estado[3];
    char cep[10];
};

struct Cadastro
{
    char nome[50];
    struct Endereco endereco;
    float salario;
    char identidade[20];
    char cpf[15];
    char estadoCivil[20];
    char telefone[20];
    int idade;
    char sexo;
};

void preencher(struct Cadastro c[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("\nCadastro %d\n", i + 1);

        printf("Nome: ");
        scanf(" %49[^\n]", c[i].nome);

        printf("Rua: ");
        scanf(" %49[^\n]", c[i].endereco.rua);
        printf("Bairro: ");
        scanf(" %29[^\n]", c[i].endereco.bairro);
        printf("Cidade: ");
        scanf(" %29[^\n]", c[i].endereco.cidade);
        printf("Estado: ");
        scanf(" %2[^\n]", c[i].endereco.estado);
        printf("CEP: ");
        scanf(" %9[^\n]", c[i].endereco.cep);

        printf("Salário: ");
        scanf("%f", &c[i].salario);
        printf("Identidade: ");
        scanf(" %19[^\n]", c[i].identidade);
        printf("CPF: ");
        scanf(" %14[^\n]", c[i].cpf);
        printf("Estado civil: ");
        scanf(" %19[^\n]", c[i].estadoCivil);
        printf("Telefone: ");
        scanf(" %19[^\n]", c[i].telefone);
        printf("Idade: ");
        scanf("%d", &c[i].idade);
        printf("Sexo (M/F): ");
        scanf(" %c", &c[i].sexo);
    }
}

void maiorIdade(struct Cadastro c[], int n)
{
    int idx = 0;
    for (int i = 1; i < n; i++)
        if (c[i].idade > c[idx].idade)
            idx = i;

    printf("\nPessoa com maior idade: %s (%d anos)\n",
           c[idx].nome, c[idx].idade);
}

void masculinos(struct Cadastro c[], int n)
{
    printf("\nPessoas do sexo masculino:\n");
    for (int i = 0; i < n; i++)
        if (toupper(c[i].sexo) == 'M')
            printf("- %s\n", c[i].nome);
}

void salarioMaior1000(struct Cadastro c[], int n)
{
    printf("\nPessoas com salário maior que 1000:\n");
    for (int i = 0; i < n; i++)
        if (c[i].salario > 1000.0)
            printf("- %s: %.2f\n", c[i].nome, c[i].salario);
}

void porIdentidade(struct Cadastro c[], int n, char id[])
{
    for (int i = 0; i < n; i++)
    {
        if (strcmp(c[i].identidade, id) == 0)
        {
            printf("\nDados da pessoa:\n");
            printf("Nome: %s\n", c[i].nome);
            printf("Endereço: %s, %s, %s - %s, CEP: %s\n",
                   c[i].endereco.rua, c[i].endereco.bairro,
                   c[i].endereco.cidade, c[i].endereco.estado,
                   c[i].endereco.cep);
            printf("Salário: %.2f\n", c[i].salario);
            printf("Identidade: %s\n", c[i].identidade);
            printf("CPF: %s\n", c[i].cpf);
            printf("Estado civil: %s\n", c[i].estadoCivil);
            printf("Telefone: %s\n", c[i].telefone);
            printf("Idade: %d\n", c[i].idade);
            printf("Sexo: %c\n", c[i].sexo);
            return;
        }
    }
    printf("Identidade não encontrada.\n");
}

int main()
{
    struct Cadastro c[5];
    char id[20];

    preencher(c, 5);

    maiorIdade(c, 5);
    masculinos(c, 5);
    salarioMaior1000(c, 5);

    printf("\nDigite uma identidade para buscar: ");
    scanf(" %19[^\n]", id);
    porIdentidade(c, 5, id);

    return 0;
}