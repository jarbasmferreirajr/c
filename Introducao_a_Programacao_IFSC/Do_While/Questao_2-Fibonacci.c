#include <stdio.h>

int main() {
    int N, a = 0, b = 1, fib, count = 0;

    // Solicitar ao usuário o valor de N
    printf("Digite o valor de N (número de termos da sequência de Fibonacci): ");
    scanf("%d", &N);

    // Verificar se N é válido
    if (N <= 0) {
        printf("Por favor, insira um valor positivo.\n");
        return 0;  
    }

    // Exibir os N primeiros números da sequência de Fibonacci
    printf("Sequência de Fibonacci:\n");
    do {
        if (count == 0) {
            printf("%d ", a); // Primeiro termo
        } else if (count == 1) {
            printf("%d ", b); // Segundo termo
        } else {
            fib = a + b;
            printf("%d ", fib); // Exibe o termo atual
            a = b; // Atualiza para o próximo cálculo
            b = fib;
        }
        count++;
    } while (count < N);

    printf("\n");

    return 0;
}
