#include <stdio.h>

struct Eletrodomestico
{
    char nome[16];
    float potencia;
    float horas;
};

void calcularConsumo(struct Eletrodomestico v[], int n, float t)
{
    float total = 0.0;

    for (int i = 0; i < n; i++)
        total += v[i].potencia * v[i].horas * t;

    printf("\nConsumo total da casa: %.2f kWh\n", total);

    printf("\nConsumo relativo:\n");
    for (int i = 0; i < n; i++)
    {
        float consumo = v[i].potencia * v[i].horas * t;
        float percentual = (consumo / total) * 100.0;
        printf("%s: %.2f kWh (%.2f%%)\n",
               v[i].nome, consumo, percentual);
    }
}

int main()
{
    struct Eletrodomestico v[5];
    float t;

    for (int i = 0; i < 5; i++)
    {
        printf("\nEletrodoméstico %d\n", i + 1);
        printf("Nome: ");
        scanf(" %15[^\n]", v[i].nome);
        printf("Potência (kW): ");
        scanf("%f", &v[i].potencia);
        printf("Tempo ativo por dia (horas): ");
        scanf("%f", &v[i].horas);
    }

    printf("\nTempo em dias: ");
    scanf("%f", &t);

    calcularConsumo(v, 5, t);

    return 0;
}