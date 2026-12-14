#include <stdio.h>
int main() {
    int semanas, clientes[100][6], total = 0, acimaMedia = 0;
    
    printf("Número de semanas: ");
    scanf("%d", &semanas);
    for (int i = 0; i < semanas; i++)
        for (int j = 0; j < 6; j++) {
            scanf("%d", &clientes[i][j]);
            total += clientes[i][j];
        }
    float mediaGeral = (float) total / (semanas * 6);
    printf("\nMatriz de clientes:\n");
    for (int i = 0; i < semanas; i++) {
        for (int j = 0; j < 6; j++) {
            printf("%d ", clientes[i][j]);
            if (clientes[i][j] > mediaGeral) acimaMedia++;
        }
        printf("\n");
    }
    printf("\nTotal clientes: %d\nMédia geral: %.2f\nDias acima da média: %d\n", total, mediaGeral, acimaMedia);
    printf("\nMédia por semana:\n");
    for (int i = 0; i < semanas; i++) {
        int soma = 0;
        for (int j = 0; j < 6; j++) soma += clientes[i][j];
        printf("Semana %d: %.2f\n", i + 1, (float) soma / 6);
    }
    printf("\nMédia por dia da semana:\n");
    for (int j = 0; j < 6; j++) {
        int soma = 0;
        for (int i = 0; i < semanas; i++) soma += clientes[i][j];
        printf("Dia %d: %.2f\n", j + 1, (float) soma / semanas);
    }
    printf("\nMenor movimento por semana:\n");
    for (int i = 0; i < semanas; i++) {
        int menor = clientes[i][0], diaMenor = 0;
        for (int j = 1; j < 6; j++)
            if (clientes[i][j] < menor) menor = clientes[i][j], diaMenor = j;
        printf("Semana %d: Dia %d com %d clientes\n", i + 1, diaMenor + 1, menor);
    }
    return 0;
}
