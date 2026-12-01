#include <stdio.h>

struct Aluno
{
    int matricula;
    char nome[50];
    float n1, n2, n3;
};

int main()
{
    struct Aluno v[5];
    float medias[5];

    for (int i = 0; i < 5; i++)
    {
        printf("\nAluno %d\n", i + 1);
        printf("Matrícula: ");
        scanf("%d", &v[i].matricula);
        printf("Nome: ");
        scanf(" %49[^\n]", v[i].nome);
        printf("Notas 1 2 3: ");
        scanf("%f %f %f", &v[i].n1, &v[i].n2, &v[i].n3);

        medias[i] = (v[i].n1 + v[i].n2 + v[i].n3) / 3.0;
    }

    int maiorN1 = 0, maiorMedia = 0, menorMedia = 0;

    for (int i = 1; i < 5; i++)
    {
        if (v[i].n1 > v[maiorN1].n1)
            maiorN1 = i;
        if (medias[i] > medias[maiorMedia])
            maiorMedia = i;
        if (medias[i] < medias[menorMedia])
            menorMedia = i;
    }

    printf("\nMaior nota da prova 1: %s (%.2f)\n",
           v[maiorN1].nome, v[maiorN1].n1);

    printf("Maior média geral: %s (%.2f)\n",
           v[maiorMedia].nome, medias[maiorMedia]);

    printf("Menor média geral: %s (%.2f)\n",
           v[menorMedia].nome, medias[menorMedia]);

    printf("\nSituação dos alunos:\n");
    for (int i = 0; i < 5; i++)
    {
        printf("%s: %.2f - %s\n",
               v[i].nome, medias[i],
               medias[i] >= 6.0 ? "Aprovado" : "Reprovado");
    }

    return 0;
}