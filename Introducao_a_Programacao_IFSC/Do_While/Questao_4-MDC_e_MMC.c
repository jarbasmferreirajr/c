#include <stdio.h>

// Função para calcular o MDC usando o algoritmo de Euclides
int calcularMDC(int a, int b) {
    int resto;
    do {
        resto = a % b;
        a = b;
        b = resto;
    } while (resto != 0);
    return a; // Retorna o MDC
}

int main() {
    int a, b, mdc, mmc;

    // Solicitar ao usuário os dois números inteiros
    printf("Digite dois numeros inteiros (a e b): \n");
    scanf("%d %d", &a, &b);

    // Verificar se os números são válidos
    if (a <= 0 || b <= 0) {
        printf("Os numeros devem ser positivos.\n");
        return 1; // Encerra o programa
    }

    // Calcular o MDC
    mdc = calcularMDC(a, b);

    // Calcular o MMC usando a propriedade: mmc(a, b) * mdc(a, b) = a * b
    mmc = (a * b) / mdc;

    // Exibir os resultados
    printf("MDC(%d, %d) = %d\n", a, b, mdc);
    printf("MMC(%d, %d) = %d\n", a, b, mmc);

    return 0;
}
