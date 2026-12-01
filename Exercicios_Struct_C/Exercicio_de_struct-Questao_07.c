#include <stdio.h>

struct Data
{
    int dia, mes, ano;
};

struct Funcionario
{
    char nome[50];
    int idade;
    char sexo;
    char cpf[15];
    struct Data nascimento;
    int setor;
    char cargo[31];
    float salario;
};

int main()
{
    struct Funcionario f;

    printf("Nome: ");
    scanf(" %49[^\n]", f.nome);

    printf("Idade: ");
    scanf("%d", &f.idade);

    printf("Sexo (M/F): ");
    scanf(" %c", &f.sexo);

    printf("CPF: ");
    scanf(" %14[^\n]", f.cpf);

    printf("Data de nascimento (dd mm aaaa): ");
    scanf("%d %d %d", &f.nascimento.dia, &f.nascimento.mes, &f.nascimento.ano);

    printf("Código do setor (0-99): ");
    scanf("%d", &f.setor);

    printf("Cargo: ");
    scanf(" %30[^\n]", f.cargo);

    printf("Salário: ");
    scanf("%f", &f.salario);

    printf("\n--- Dados do funcionário ---\n");
    printf("Nome: %s\n", f.nome);
    printf("Idade: %d\n", f.idade);
    printf("Sexo: %c\n", f.sexo);
    printf("CPF: %s\n", f.cpf);
    printf("Nascimento: %02d/%02d/%04d\n",
           f.nascimento.dia, f.nascimento.mes, f.nascimento.ano);
    printf("Setor: %d\n", f.setor);
    printf("Cargo: %s\n", f.cargo);
    printf("Salário: %.2f\n", f.salario);

    return 0;
}