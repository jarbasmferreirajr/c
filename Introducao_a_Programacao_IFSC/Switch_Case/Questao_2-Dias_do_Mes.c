#include <stdio.h>

int main() {
    int mes;

    printf("Digite o numero do mes (1 a 12): ");
    scanf("%d", &mes);

    switch (mes) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            printf("O mes %d tem 31 dias.\n", mes);
            break;
        case 4: case 6: case 9: case 11:
            printf("O mes %d tem 30 dias.\n", mes);
            break;
        case 2:
            printf("O mes %d tem 28 ou 29 dias (dependendo se o ano eh bissexto).\n", mes);
            break;
        default:
            printf("Mes invalido.\n");
            break;
    }

    return 0;
}
