#include <stdio.h>

#define V 5
#define A 5

struct Voo
{
    int origem, destino;
};

struct Aeroporto
{
    int codigo;
    int saidas;
    int chegadas;
};

int main()
{
    struct Voo voos[V];
    struct Aeroporto aero[A];

    for (int i = 0; i < A; i++)
    {
        aero[i].codigo = i;
        aero[i].saidas = 0;
        aero[i].chegadas = 0;
    }

    for (int i = 0; i < V; i++)
    {
        int o, d;
        do
        {
            printf("\nVoo %d - origem e destino (0 a %d): ", i + 1, A - 1);
            scanf("%d %d", &o, &d);

            if (o < 0 || o >= A || d < 0 || d >= A)
                printf("Código de aeroporto inválido!\n");
        } while (o < 0 || o >= A || d < 0 || d >= A);

        voos[i].origem = o;
        voos[i].destino = d;

        aero[o].saidas++;
        aero[d].chegadas++;
    }

    printf("\n--- Listagem ---\n");
    for (int i = 0; i < A; i++)
    {
        printf("\nAeroporto %d\n", aero[i].codigo);
        printf("Saídas: %d | Chegadas: %d\n",
               aero[i].saidas, aero[i].chegadas);

        for (int j = 0; j < V; j++)
        {
            if (voos[j].origem == i)
            {
                printf("  Voo %d: %d -> %d\n",
                       j + 1, voos[j].origem, voos[j].destino);
            }
        }
    }

    return 0;
}