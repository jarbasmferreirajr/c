#include <stdio.h>
int main() {
    int matriz[4][4] = {
        {0, 2, 3, 6},
        {4, 0, 5, 7},
        {3, 5, 0, 8},
        {6, 7, 8, 0}
    };
    int n, itinerario[100], custoTotal = 0;
    
    printf("Digite o número de cidades no itinerário: ");
    scanf("%d", &n);
    printf("Digite o itinerário das cidades: ");
    for (int i = 0; i < n; i++)
        scanf("%d", &itinerario[i]);
    for (int i = 0; i < n - 1; i++)
        custoTotal += matriz[itinerario[i]][itinerario[i + 1]];
    printf("Custo total do itinerário: %d\n", custoTotal);
    return 0;
}
