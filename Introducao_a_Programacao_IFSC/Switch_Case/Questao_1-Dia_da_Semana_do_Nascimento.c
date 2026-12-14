#include <stdio.h>
int main() {
    int dia, mes, ano, anosDesde1900, diasBissextos, soma, resto;
    int meses[12] = {0, 3, 3, 6, 1, 4, 6, 2, 5, 0, 3, 5};
    printf("Digite o dia, mes e ano de nascimento (dd mm aaaa): ");
    scanf("%d %d %d", &dia, &mes, &ano);

    anosDesde1900 = ano - 1900;
    diasBissextos = anosDesde1900 / 4;

    if ((ano % 4 == 0 && (ano % 100 != 0 || ano % 400 == 0)) && (mes == 1 || mes == 2)) {
        diasBissextos--;
    }

    soma = dia + meses[mes - 1] + anosDesde1900 + diasBissextos;
    resto = soma % 7;

    printf("Voce nasceu em um(a) ");
    switch (resto) {
        case 0:
            printf("domingo.\n");
            break;
        case 1:
            printf("segunda-feira.\n");
            break;
        case 2:
            printf("terça-feira.\n");
            break;
        case 3:
            printf("quarta-feira.\n");
            break;
        case 4:
            printf("quinta-feira.\n");
            break;
        case 5:
            printf("sexta-feira.\n");
            break;
        case 6:
            printf("sábado.\n");
            break;
        default:
            printf("Erro!\n");
            break;
    }

    return 0;
}
