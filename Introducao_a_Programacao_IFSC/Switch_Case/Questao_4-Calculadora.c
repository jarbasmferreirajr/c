#include <stdio.h>

int main() {
    float num1, num2, resultado;
    char operacao;
    printf("Digite a expressao no formato: numero1 operacao numero2\n");
    scanf("%f %c %f", &num1, &operacao, &num2);

    switch (operacao) {
        case '+':
            resultado = num1 + num2;
            printf("%.2f %c %.2f = %.2f\n", num1, operacao, num2, resultado);
            break;
        case '-':
            resultado = num1 - num2;
            printf("%.2f %c %.2f = %.2f\n", num1, operacao, num2, resultado);
            break;
        case '*':
            resultado = num1 * num2;
            printf("%.2f %c %.2f = %.2f\n", num1, operacao, num2, resultado);
            break;
        case '/':
            if (num2 != 0) {
                resultado = num1 / num2;
                printf("%.2f %c %.2f = %.2f\n", num1, operacao, num2, resultado);
            } else {
                printf("Erro! Divisao por zero.\n");
            }
            break;
        default:
            printf("Operacao invalida.\n");
            break;
    }

    return 0;
}
