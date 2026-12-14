#include <stdio.h>

int main() {
    char op, continuar;
    int num1, den1, num2, den2;
    int res_num, res_den;

    do {
        scanf("%d %d %c %d %d", &num1, &den1, &op, &num2, &den2);
        
        if (den1 == 0 || den2 == 0) {
            printf("Erro! Digite Y - para Continuar ou N - para Sair\n");
        } else {
            switch(op) {
                case '+':
                    res_num = num1 * den2 + num2 * den1;
                    res_den = den1 * den2;
                    break;
                case '-':
                    res_num = num1 * den2 - num2 * den1;
                    res_den = den1 * den2;
                    break;
                case '*':
                    res_num = num1 * num2;
                    res_den = den1 * den2;
                    break;
                case '/':
                    if (num2 == 0) {
                        printf("Erro! Digite Y - para Continuar ou N - para Sair\n");
                        scanf(" %c", &continuar);
                        continue;
                    }
                    res_num = num1 * den2;
                    res_den = den1 * num2;
                    break;
                default:
                    printf("Operação inválida!\n");
                    scanf(" %c", &continuar);
                    continue;
            }
            
            printf("%d/%d %c %d/%d = %d/%d\n", num1, den1, op, num2, den2, res_num, res_den);
        }
        
        printf("Digite Y - para Continuar ou N - para Sair\n");
        scanf(" %c", &continuar);
        
    } while(continuar == 'Y' || continuar == 'y');

    return 0;
}
