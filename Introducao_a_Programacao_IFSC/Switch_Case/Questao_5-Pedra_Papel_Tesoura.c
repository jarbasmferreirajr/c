#include <stdio.h>

int main() {
    int jogador, computador;

    printf("Digite sua jogada (1 para Pedra, 2 para Papel, 3 para Tesoura): ");
    scanf("%d", &jogador);
    if (jogador < 1 || jogador > 3) {
        printf("Jogada invalida.\n");
        return 0;
    }

    printf("Digite a jogada do computador (1 para Pedra, 2 para Papel, 3 para Tesoura): ");
    scanf("%d", &computador);
    if (computador < 1 || computador > 3) {
        printf("Jogada invalida para o computador.\n");
        return 0;
    }

    char *opcoes[3] = {"Pedra", "Papel", "Tesoura"};
    printf("Computador jogou: %s\n", opcoes[computador - 1]);
    printf("Voce jogou: %s\n", opcoes[jogador - 1]);
    switch (jogador) {
        case 1: // Jogador escolheu Pedra
            switch (computador) {
                case 1:
                    printf("Empate\n");
                    break;
                case 2:
                    printf("Computador Ganhou: Papel embrulha Pedra\n");
                    break;
                case 3:
                    printf("Voce Ganhou: Pedra quebra Tesoura\n");
                    break;
            }
            break;
        case 2: // Jogador escolheu Papel
            switch (computador) {
                case 1:
                    printf("Voce Ganhou: Papel embrulha Pedra\n");
                    break;
                case 2:
                    printf("Empate\n");
                    break;
                case 3:
                    printf("Computador Ganhou: Tesoura corta Papel\n");
                    break;
            }
            break;
        case 3: // Jogador escolheu Tesoura
            switch (computador) {
                case 1:
                    printf("Computador Ganhou: Pedra quebra Tesoura\n");
                    break;
                case 2:
                    printf("Voce Ganhou: Tesoura corta Papel\n");
                    break;
                case 3:
                    printf("Empate\n");
                    break;
            }
            break;
    }

    return 0;
}
