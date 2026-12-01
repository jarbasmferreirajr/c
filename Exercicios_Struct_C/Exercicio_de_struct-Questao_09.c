#include <stdio.h>

struct Aluno
{
    char nome[50];
    int matricula;
    float media;
};

int main()
{
    struct Aluno v[10];
    struct Aluno aprovados[10], reprovados[10];
    int na = 0, nr = 0;

    for (int i = 0; i < 10; i++)
    {
        printf("\nAluno %d\n", i + 1);
        printf("Nome: ");
        scanf(" %49[^\n]", v[i].nome);
        printf("Matrícula: ");
        scanf("%d", &v[i].matricula);
        printf("Média final: ");
        scanf("%f", &v[i].media);

        if (v[i].media >= 5.0)
            aprovados[na++] = v[i];
        else
            reprovados[nr++] = v[i];
    }

    printf("\n--- Aprovados ---\n");
    for (int i = 0; i < na; i++)
    {
        printf("%s | %d | %.2f\n",
               aprovados[i].nome, aprovados[i].matricula, aprovados[i].media);
    }

    printf("\n--- Reprovados ---\n");
    for (int i = 0; i < nr; i++)
    {
        printf("%s | %d | %.2f\n",
               reprovados[i].nome, reprovados[i].matricula, reprovados[i].media);
    }

    return 0;
}