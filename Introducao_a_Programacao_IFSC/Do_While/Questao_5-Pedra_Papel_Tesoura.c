#include <stdio.h>

int main() {
    int jogador, computador, pontosJogador = 0, pontosComputador = 0;
    char continuar;
    char *opcoes[3] = {"Pedra", "Papel", "Tesoura"};

    do {
        printf("Digite sua jogada (1 para Pedra, 2 para Papel, 3 para Tesoura): ");
        scanf("%d", &jogador);
        if (jogador < 1 || jogador > 3) {
            printf("Jogada invalida.\n");
            continue;
        }

        printf("Digite a jogada do computador (1 para Pedra, 2 para Papel, 3 para Tesoura): ");
        scanf("%d", &computador);
        if (computador < 1 || computador > 3) {
            printf("Jogada invalida para o computador.\n");
            continue;
        }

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
                        pontosComputador++;
                        break;
                    case 3:
                        printf("Voce Ganhou: Pedra quebra Tesoura\n");
                        pontosJogador++;
                        break;
                }
                break;
            case 2: // Jogador escolheu Papel
                switch (computador) {
                    case 1:
                        printf("Voce Ganhou: Papel embrulha Pedra\n");
                        pontosJogador++;
                        break;
                    case 2:
                        printf("Empate\n");
                        break;
                    case 3:
                        printf("Computador Ganhou: Tesoura corta Papel\n");
                        pontosComputador++;
                        break;
                }
                break;
            case 3: // Jogador escolheu Tesoura
                switch (computador) {
                    case 1:
                        printf("Computador Ganhou: Pedra quebra Tesoura\n");
                        pontosComputador++;
                        break;
                    case 2:
                        printf("Voce Ganhou: Tesoura corta Papel\n");
                        pontosJogador++;
                        break;
                    case 3:
                        printf("Empate\n");
                        break;
                }
                break;
        }

        printf("Deseja jogar novamente? (S para sim, N para nao): ");
        scanf(" %c", &continuar);
    } while (continuar == 'S' || continuar == 's'); // Continua enquanto o jogador escolher "S" ou "s"

    printf("\nPontuacao Final:\n");
    printf("Voce: %d ponto(s)\n", pontosJogador);
    printf("Computador: %d ponto(s)\n", pontosComputador);
    if (pontosJogador > pontosComputador) {
        printf("Parabens! Você venceu!\n");
    } else if (pontosComputador > pontosJogador) {
        printf("O Computador venceu! Melhor sorte na próxima vez!\n");
    } else {
        printf("O jogo terminou em empate!\n");
    }

    return 0;
}
