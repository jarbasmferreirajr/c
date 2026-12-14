 #include <stdio.h>
int main() {
    int matriz[4][5], somaTotal = 0, somaLinhas[4] = {0}, somaColunas[5] = {0};
    printf("Digite os elementos da matriz 4x5:\n");
    for (int i = 0; i < 4; i++)
        for (int j = 0; j < 5; j++) {
            scanf("%d", &matriz[i][j]);
            somaTotal += matriz[i][j];
            somaLinhas[i] += matriz[i][j];
            somaColunas[j] += matriz[i][j];
        }
    printf("\nMatriz 4x5:\n");
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 5; j++)
            printf("%d ", matriz[i][j]);
        printf("\n");
    }
    printf("\nSoma total dos elementos: %d\n", somaTotal);
    printf("\nSoma de cada linha:\n");
    for (int i = 0; i < 4; i++)
        printf("Linha %d: %d\n", i + 1, somaLinhas[i]);
    printf("\nSoma de cada coluna:\n");
    for (int j = 0; j < 5; j++)
        printf("Coluna %d: %d\n", j + 1, somaColunas[j]);
    return 0;
}
