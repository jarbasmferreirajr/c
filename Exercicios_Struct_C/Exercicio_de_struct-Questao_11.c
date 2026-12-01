#include <stdio.h>
#include <string.h>
#include <ctype.h>

struct Data
{
    int dia, mes, ano;
};

struct Pessoa
{
    char nome[50];
    char endereco[100];
    struct Data nascimento;
    char cidade[50];
    char cep[10];
    char email[50];
};

int validaData(struct Data d)
{
    if (d.ano < 1900 || d.ano > 2100)
        return 0;
    if (d.mes < 1 || d.mes > 12)
        return 0;

    int dias[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    if ((d.ano % 400 == 0) || (d.ano % 4 == 0 && d.ano % 100 != 0))
        dias[1] = 29;

    return d.dia >= 1 && d.dia <= dias[d.mes - 1];
}

int validaCEP(char cep[])
{
    int digitos = 0;
    for (int i = 0; cep[i] != '\0'; i++)
        if (isdigit(cep[i]))
            digitos++;
    return digitos == 8;
}

int validaEmail(char email[])
{
    char *at = strchr(email, '@');
    if (!at)
        return 0;
    char *ponto = strchr(at, '.');
    return ponto != NULL && ponto > at + 1;
}

int main()
{
    struct Pessoa p;

    printf("Nome: ");
    scanf(" %49[^\n]", p.nome);
    printf("Endereço: ");
    scanf(" %99[^\n]", p.endereco);
    printf("Data de nascimento (dd mm aaaa): ");
    scanf("%d %d %d", &p.nascimento.dia, &p.nascimento.mes, &p.nascimento.ano);
    printf("Cidade: ");
    scanf(" %49[^\n]", p.cidade);
    printf("CEP: ");
    scanf(" %9[^\n]", p.cep);
    printf("E-mail: ");
    scanf(" %49[^\n]", p.email);

    int okData = validaData(p.nascimento);
    int okCEP = validaCEP(p.cep);
    int okEmail = validaEmail(p.email);

    printf("\n--- Validação ---\n");
    printf("Data: %s\n", okData ? "válida" : "inválida");
    printf("CEP: %s\n", okCEP ? "válido" : "inválido");
    printf("E-mail: %s\n", okEmail ? "válido" : "inválido");

    if (okData && okCEP && okEmail)
    {
        printf("\nTodos os dados estão corretos.\n");
    }
    else
    {
        printf("\nAlguma informação está errada.\n");
    }

    return 0;
}