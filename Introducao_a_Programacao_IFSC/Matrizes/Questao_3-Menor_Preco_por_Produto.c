#include <stdio.h>
int main() {
    float precos[15][3];
    for (int i = 0; i < 15; i++) {
        printf("Produto %d:\n", i + 1);
        for (int j = 0; j < 3; j++)
            scanf("%f", &precos[i][j]);
    }
    printf("\nMenor preço por produto:\n");
    for (int i = 0; i < 15; i++) {
        float menor = precos[i][0];
        for (int j = 1; j < 3; j++)
            if (precos[i][j] < menor) menor = precos[i][j];
        printf("Produto %d: ", i + 1);
        for (int j = 0; j < 3; j++)
            if (precos[i][j] == menor) printf("Loja %d ", j + 1);
        printf("\n");
    }
    return 0;
}
