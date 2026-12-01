#include <stdio.h>

struct Aluno
{
    char nome[50];
    int matricula;
    char curso[50];
};

void imprimir(struct Aluno a)
{
    printf("Nome: %s | Matrícula: %d | Curso: %s\n",
           a.nome, a.matricula, a.curso);
}

int main()
{
    struct Aluno v[5];

    for (int i = 0; i < 5; i++)
    {
        printf("\nAluno %d\n", i + 1);
        printf("Nome: ");
        scanf(" %49[^\n]", v[i].nome);
        printf("Matrícula: ");
        scanf("%d", &v[i].matricula);
        printf("Curso: ");
        scanf(" %49[^\n]", v[i].curso);
    }

    printf("\n--- Alunos ---\n");
    for (int i = 0; i < 5; i++)
    {
        imprimir(v[i]);
    }

    return 0;
}