#include <stdio.h>
int main() {
    int matriz[5][5], somaDiagPrincipal = 0, somaDiagSecundaria = 0;
    int somaAcimaDiagPrincipal = 0, somaAbaixoDiagSecundaria = 0;
    printf("Digite os elementos da matriz 5x5:\n");
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            scanf("%d", &matriz[i][j]);
            if (i == j) somaDiagPrincipal += matriz[i][j];
            if (i + j == 4) somaDiagSecundaria += matriz[i][j];
            if (j > i) somaAcimaDiagPrincipal += matriz[i][j];
            if (i > j) somaAbaixoDiagSecundaria += matriz[i][j];
        }
    }
    printf("\nSoma das diagonais principal e secundária: %d\n", somaDiagPrincipal + somaDiagSecundaria);
    printf("Soma da diagonal secundária: %d\n", somaDiagSecundaria);
    printf("Soma dos elementos acima da diagonal principal: %d\n", somaAcimaDiagPrincipal);
    printf("Soma dos elementos abaixo da diagonal secundária: %d\n", somaAbaixoDiagSecundaria);
    return 0;
}
