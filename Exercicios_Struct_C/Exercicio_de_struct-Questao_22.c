#include <stdio.h>
#include <string.h>

struct Endereco
{
    char rua[50];
    char numero[10];
    char complemento[30];
    char bairro[30];
    char cep[10];
    char cidade[30];
    char estado[3];
    char pais[30];
};

struct Telefone
{
    char ddd[5];
    char numero[15];
};

struct Data
{
    int dia, mes, ano;
};

struct Pessoa
{
    char nome[50];
    char email[50];
    struct Endereco endereco;
    struct Telefone telefone;
    struct Data aniversario;
    char observacao[100];
};

struct Pessoa agenda[100];
int total = 0;

void strip(char *s)
{
    s[strcspn(s, "\n")] = '\0';
}

void lerPessoa(struct Pessoa *p)
{
    printf("Nome: ");
    fgets(p->nome, 50, stdin);
    strip(p->nome);

    printf("E-mail: ");
    fgets(p->email, 50, stdin);
    strip(p->email);

    printf("Rua: ");
    fgets(p->endereco.rua, 50, stdin);
    strip(p->endereco.rua);

    printf("Número: ");
    fgets(p->endereco.numero, 10, stdin);
    strip(p->endereco.numero);

    printf("Complemento: ");
    fgets(p->endereco.complemento, 30, stdin);
    strip(p->endereco.complemento);

    printf("Bairro: ");
    fgets(p->endereco.bairro, 30, stdin);
    strip(p->endereco.bairro);

    printf("CEP: ");
    fgets(p->endereco.cep, 10, stdin);
    strip(p->endereco.cep);

    printf("Cidade: ");
    fgets(p->endereco.cidade, 30, stdin);
    strip(p->endereco.cidade);

    printf("Estado: ");
    fgets(p->endereco.estado, 3, stdin);
    strip(p->endereco.estado);

    printf("País: ");
    fgets(p->endereco.pais, 30, stdin);
    strip(p->endereco.pais);

    printf("DDD: ");
    fgets(p->telefone.ddd, 5, stdin);
    strip(p->telefone.ddd);

    printf("Telefone: ");
    fgets(p->telefone.numero, 15, stdin);
    strip(p->telefone.numero);

    printf("Aniversário (dd mm aaaa): ");
    scanf("%d %d %d", &p->aniversario.dia, &p->aniversario.mes, &p->aniversario.ano);
    getchar();

    printf("Observações: ");
    fgets(p->observacao, 100, stdin);
    strip(p->observacao);
}

void imprimePessoa(struct Pessoa p)
{
    printf("\nNome: %s\n", p.nome);
    printf("E-mail: %s\n", p.email);
    printf("Endereço: %s, %s, %s, %s, %s, %s - %s, %s\n",
           p.endereco.rua, p.endereco.numero, p.endereco.complemento,
           p.endereco.bairro, p.endereco.cep, p.endereco.cidade,
           p.endereco.estado, p.endereco.pais);
    printf("Telefone: (%s) %s\n", p.telefone.ddd, p.telefone.numero);
    printf("Aniversário: %02d/%02d/%04d\n",
           p.aniversario.dia, p.aniversario.mes, p.aniversario.ano);
    printf("Observações: %s\n", p.observacao);
}

void imprimeResumido(struct Pessoa p)
{
    printf("%s | (%s) %s | %s\n",
           p.nome, p.telefone.ddd, p.telefone.numero, p.email);
}

void buscaPrimeiroNome(char nome[])
{
    int achou = 0;
    for (int i = 0; i < total; i++)
    {
        if (strncmp(agenda[i].nome, nome, strlen(nome)) == 0)
        {
            imprimePessoa(agenda[i]);
            achou = 1;
        }
    }
    if (!achou)
        printf("Nenhuma pessoa encontrada.\n");
}

void buscaMes(int mes)
{
    int achou = 0;
    for (int i = 0; i < total; i++)
    {
        if (agenda[i].aniversario.mes == mes)
        {
            imprimePessoa(agenda[i]);
            achou = 1;
        }
    }
    if (!achou)
        printf("Nenhuma pessoa encontrada.\n");
}

void buscaDiaMes(int dia, int mes)
{
    int achou = 0;
    for (int i = 0; i < total; i++)
    {
        if (agenda[i].aniversario.dia == dia &&
            agenda[i].aniversario.mes == mes)
        {
            imprimePessoa(agenda[i]);
            achou = 1;
        }
    }
    if (!achou)
        printf("Nenhuma pessoa encontrada.\n");
}

void inserePessoa()
{
    if (total >= 100)
    {
        printf("Agenda cheia.\n");
        return;
    }

    struct Pessoa p;
    lerPessoa(&p);

    int i = total - 1;
    while (i >= 0 && strcmp(agenda[i].nome, p.nome) > 0)
    {
        agenda[i + 1] = agenda[i];
        i--;
    }
    agenda[i + 1] = p;
    total++;

    printf("Pessoa inserida.\n");
}

void retiraPessoa(char nome[])
{
    int i;
    for (i = 0; i < total; i++)
    {
        if (strcmp(agenda[i].nome, nome) == 0)
        {
            for (int j = i; j < total - 1; j++)
                agenda[j] = agenda[j + 1];
            total--;
            printf("Pessoa removida.\n");
            i--;
        }
    }
}

void imprimeAgenda(int opcao)
{
    if (opcao == 1)
    {
        for (int i = 0; i < total; i++)
            imprimeResumido(agenda[i]);
    }
    else
    {
        for (int i = 0; i < total; i++)
            imprimePessoa(agenda[i]);
    }
}

int main()
{
    int opcao;

    do
    {
        printf("\n--- AGENDA ---\n");
        printf("1 - Inserir pessoa\n");
        printf("2 - Buscar por primeiro nome\n");
        printf("3 - Buscar por mês de aniversário\n");
        printf("4 - Buscar por dia e mês de aniversário\n");
        printf("5 - Retirar pessoa\n");
        printf("6 - Imprimir nome, telefone e e-mail\n");
        printf("7 - Imprimir todos os dados\n");
        printf("0 - Sair\n");
        printf("Opção: ");
        scanf("%d", &opcao);
        getchar();

        switch (opcao)
        {
        case 1:
            inserePessoa();
            break;

        case 2:
        {
            char nome[50];
            printf("Nome: ");
            fgets(nome, 50, stdin);
            strip(nome);
            buscaPrimeiroNome(nome);
            break;
        }

        case 3:
        {
            int mes;
            printf("Mês: ");
            scanf("%d", &mes);
            getchar();
            buscaMes(mes);
            break;
        }

        case 4:
        {
            int dia, mes;
            printf("Dia e mês: ");
            scanf("%d %d", &dia, &mes);
            getchar();
            buscaDiaMes(dia, mes);
            break;
        }

        case 5:
        {
            char nome[50];
            printf("Nome: ");
            fgets(nome, 50, stdin);
            strip(nome);
            retiraPessoa(nome);
            break;
        }

        case 6:
            imprimeAgenda(1);
            break;

        case 7:
            imprimeAgenda(2);
            break;

        case 0:
            printf("Saindo...\n");
            break;

        default:
            printf("Opção inválida.\n");
        }
    } while (opcao != 0);

    return 0;
}