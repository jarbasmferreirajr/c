#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>

struct Carta
{
    char naipe[10];
    char valor[3];
};

void embaralhar(struct Carta baralho[], int n)
{
    for (int i = 0; i < n; i++)
    {
        int j = rand() % n;
        struct Carta temp = baralho[i];
        baralho[i] = baralho[j];
        baralho[j] = temp;
    }
}

int main()
{
    char *naipes[] = {"Copas", "Ouros", "Paus", "Espadas"};
    char *valores[] = {"A", "2", "3", "4", "5", "6", "7",
                       "8", "9", "10", "J", "Q", "K"};

    struct Carta baralho[52];
    struct Carta j1[5], j2[5];
    int k = 0;

    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 13; j++)
        {
            strcpy(baralho[k].naipe, naipes[i]);
            strcpy(baralho[k].valor, valores[j]);
            k++;
        }
    }

    srand(time(NULL));
    embaralhar(baralho, 52);

    for (int i = 0; i < 5; i++)
    {
        j1[i] = baralho[i];
        j2[i] = baralho[i + 5];
    }

    printf("Jogador 1:\n");
    for (int i = 0; i < 5; i++)
        printf("%s de %s\n", j1[i].valor, j1[i].naipe);

    printf("\nJogador 2:\n");
    for (int i = 0; i < 5; i++)
        printf("%s de %s\n", j2[i].valor, j2[i].naipe);

    return 0;
}