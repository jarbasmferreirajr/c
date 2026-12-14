#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int numero_secreto, palpite, tentativas = 0;
    char jogar_novamente;

    // Inicializa o gerador de números aleatórios
    srand(time(NULL));

    do {
        // Gera um número aleatório entre 0 e 99
        numero_secreto = rand() % 100;
        tentativas = 0;

        printf("Bem-vindo ao jogo de adivinhação!\n");
        printf("Tente adivinhar o número entre 0 e 99.\n");

        do {
            printf("Digite seu palpite: ");
            scanf("%d", &palpite);
            tentativas++;

            if (palpite > numero_secreto) {
                printf("Seu número e maior do que o meu.\n");
            } else if (palpite < numero_secreto) {
                printf("Seu número e menor do que o meu.\n");
            } else {
                printf("Parabens! Voce acertou em %d tentativas.\n", tentativas);
                printf("O número era: %d\n", numero_secreto);
            }
        } while (palpite != numero_secreto);

        printf("Deseja jogar novamente? (S/N): ");
        scanf(" %c", &jogar_novamente);

    } while (jogar_novamente == 'S' || jogar_novamente == 's');

    printf("Obrigado por jogar!\n");
    return 0;
}
