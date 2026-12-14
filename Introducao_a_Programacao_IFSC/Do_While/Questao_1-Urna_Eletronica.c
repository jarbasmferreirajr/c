#include <stdio.h>

int main() {
    int voto, totalVotos = 0;
    int votosA = 0, votosB = 0, votosC = 0, votosNulos = 0, votosBrancos = 0;

    do {
        printf("Escolha uma opcao:\n");
        printf("1 - Candidato A\n");
        printf("2 - Candidato B\n");
        printf("3 - Candidato C\n");
        printf("4 - Voto Nulo\n");
        printf("5 - Voto Branco\n");
        printf("6 - Encerrar urna\n");
        printf("Digite sua opcao: ");
        scanf("%d", &voto);

        switch (voto) {
            case 1:
                votosA++;
                totalVotos++;
                break;
            case 2:
                votosB++;
                totalVotos++;
                break;
            case 3:
                votosC++;
                totalVotos++;
                break;
            case 4:
                votosNulos++;
                totalVotos++;
                break;
            case 5:
                votosBrancos++;
                totalVotos++;
                break;
            case 6:
                printf("Urna encerrada.\n");
                break;
            default:
                printf("Opcao invalida. Tente novamente.\n");
        }
    } while (voto != 6);

    float porcentagemBrancos = (totalVotos > 0) ? (votosBrancos * 100.0 / totalVotos) : 0;
    float porcentagemNulos = (totalVotos > 0) ? (votosNulos * 100.0 / totalVotos) : 0;

    printf("Resultado da eleicao:\n");
    printf("Total de votos: %d\n", totalVotos);
    printf("Votos para Candidato A: %d\n", votosA);
    printf("Votos para Candidato B: %d\n", votosB);
    printf("Votos para Candidato C: %d\n", votosC);
    printf("Votos nulos: %d (%.2f%%)\n", votosNulos, porcentagemNulos);
    printf("Votos brancos: %d (%.2f%%)\n", votosBrancos, porcentagemBrancos);

    if (votosA > votosB && votosA > votosC) {
        printf("Candidato vencedor: Candidato A\n");
    } else if (votosB > votosA && votosB > votosC) {
        printf("Candidato vencedor: Candidato B\n");
    } else if (votosC > votosA && votosC > votosB) {
        printf("Candidato vencedor: Candidato C\n");
    } else {
        printf("Empate entre candidatos.\n");
    }

    return 0;
}
