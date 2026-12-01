#include <stdio.h>

struct Aluno
{
    int matricula;
    char nome[50];
    char codigoDisciplina[20];
    float n1, n2;
};

int main()
{
    struct Aluno v[10];
    int n;

    printf("Quantidade de alunos (até 10): ");
    scanf("%d", &n);
    if (n > 10)
        n = 10;

    for (int i = 0; i < n; i++)
    {
        printf("\nAluno %d\n", i + 1);
        printf("Matrícula: ");
        scanf("%d", &v[i].matricula);
        printf("Nome: ");
        scanf(" %49[^\n]", v[i].nome);
        printf("Código da disciplina: ");
        scanf(" %19[^\n]", v[i].codigoDisciplina);
        printf("Nota 1 e Nota 2: ");
        scanf("%f %f", &v[i].n1, &v[i].n2);
    }

    printf("\n--- Médias finais ---\n");
    for (int i = 0; i < n; i++)
    {
        float media = (v[i].n1 * 1.0 + v[i].n2 * 2.0) / 3.0;
        printf("Matrícula: %d | Nome: %s | Disciplina: %s | Média: %.2f\n",
               v[i].matricula, v[i].nome, v[i].codigoDisciplina, media);
    }

    return 0;
}