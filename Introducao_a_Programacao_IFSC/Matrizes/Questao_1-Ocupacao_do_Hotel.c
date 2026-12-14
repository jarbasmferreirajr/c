#include <stdio.h>
int hotel[5][10] = {0};
int main() {
    int opcao, andar, quarto;
    do {
        printf("\n1-Imprimir\n2-Definir\n3-Sair\nEscolha: ");
        scanf("%d", &opcao);
        if (opcao == 1) {
            for (int i = 0; i < 5; i++) {
                for (int j = 0; j < 10; j++)
                    printf("%d ", hotel[i][j]);
                printf("\n");
            }
        } else if (opcao == 2) {
            printf("Andar (0-4): ");
            scanf("%d", &andar);
            printf("Quarto (0-9): ");
            scanf("%d", &quarto);
            printf("Hotel (0-3): ");
            scanf("%d", &hotel[andar][quarto]);
        }
    } while (opcao != 3);
    return 0;
}
