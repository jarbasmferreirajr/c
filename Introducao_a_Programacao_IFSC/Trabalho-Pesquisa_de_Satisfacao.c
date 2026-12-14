#include <stdio.h>
#include <locale.h>
int main() {
    setlocale(LC_ALL, "Portuguese");
    printf("-------------- PESQUISA ----------------\n");
    int opcaoSex, opcaoSatisf, opcaoRecomend, opcaoPrincMotivo;
    int contSF = 0, contSM = 0, contPNI = 0;
    int contSatisMI = 0, contSatisINS = 0, contSatisNEU = 0, contSatisSA = 0, contSatisMS = 0;
    int contRecomedSIM = 0, contRecomedNAO = 0, contRecomedTalvez = 0;
    int contPrincMotivoQualy = 0, contPrincMotivoPrice = 0, contPrincMotivoRecomendAF = 0;
    int contPrincMotivoFespec = 0, contPrincMotivoOthers = 0;
    char novaLeitura;
    do {
        // Ler sexo
        do {
            printf("Sexo\n");
            printf("[1] Feminino\n");
            printf("[2] Masculino\n");
            printf("[3] Prefiro não informar\n");
            scanf("%d", &opcaoSex);
        } while (opcaoSex < 1 || opcaoSex > 3);
        switch (opcaoSex) {
            case 1:
                contSF++;
                break;
            case 2:
                contSM++;
                break;
            case 3:
                contPNI++;
                break;
        }
        // Ler satisfacao
        do {
            printf("Em uma escala de 1 a 5, quão satisfeito você está com o nosso serviço?\n");
            printf("[1] Muito insatisfeito\n");
            printf("[2] Insatisfeito\n");
            printf("[3] Neutro\n");
            printf("[4] Satisfeito\n");
            printf("[5] Muito satisfeito\n");
            scanf("%d", &opcaoSatisf);
        } while (opcaoSatisf < 1 || opcaoSatisf > 5);
        switch (opcaoSatisf) {
            case 1:
                contSatisMI++;
                break;
            case 2:
                contSatisINS++;
                break;
            case 3:
                contSatisNEU++;
                break;
            case 4:
                contSatisSA++;
                break;
            case 5:
                contSatisMS++;
                break;
        }
        // Ler Recomendacao
        do {
            printf("Você recomendaria nosso serviço para um amigo?\n");
            printf("[1] Sim\n");
            printf("[2] Não\n");
            printf("[3] Talvez\n");
            scanf("%d", &opcaoRecomend);
        } while (opcaoRecomend < 1 || opcaoRecomend > 3);
        switch (opcaoRecomend) {
            case 1:
                contRecomedSIM++;
                break;
            case 2:
                contRecomedNAO++;
                break;
            case 3:
                contRecomedTalvez++;
                break;
        }
        // Ler Principal Motivo
        do {
            printf("Qual é o principal motivo que você escolheu nosso serviço em vez de outros disponíveis no mercado?\n");
            printf("[1] Qualidade\n");            
            printf("[2] Preço\n");
            printf("[3] Recomendação de Amigos/Família\n");
            printf("[4] Funcionalidades específicas\n");
            printf("[5] Outros\n");        
            scanf("%d", &opcaoPrincMotivo);
        } while (opcaoPrincMotivo < 1 || opcaoPrincMotivo > 5);
        switch (opcaoPrincMotivo) {
            case 1:
                contPrincMotivoQualy++;
                break;
            case 2:
                contPrincMotivoPrice++;
                break;
            case 3:
                contPrincMotivoRecomendAF++;
                break;
            case 4:
                contPrincMotivoFespec++;
                break;
            case 5:
                contPrincMotivoOthers++;
                break;
        }
        // Ler nova leitura
        printf("Nova Leitura [S/N]: ");
        scanf(" %c", &novaLeitura);
        switch (novaLeitura) {
            case 'N':
            case 'n':
                break;
            case 'S':
            case 's':
                continue;
            default:
                printf("Opção inválida! Digite apenas S ou N.\n");
                while (getchar() != '\n');
        }
    } while (novaLeitura != 'N' && novaLeitura != 'n');
    // Relatório
    printf("\n--- Relatório da Pesquisa ---\n");
    printf("Sexo:\n");
    printf("Feminino: %d\n", contSF);
    printf("Masculino: %d\n", contSM);
    printf("Prefiro não informar: %d\n", contPNI);
    printf("\nNível de Satisfação:\n");
    printf("Muito insatisfeito: %d\n", contSatisMI);
    printf("Insatisfeito: %d\n", contSatisINS);
    printf("Neutro: %d\n", contSatisNEU);
    printf("Satisfeito: %d\n", contSatisSA);
    printf("Muito satisfeito: %d\n", contSatisMS);
    printf("\nRecomendação:\n");
    printf("Sim: %d\n", contRecomedSIM);
    printf("Não: %d\n", contRecomedNAO);
    printf("Talvez: %d\n", contRecomedTalvez);
    printf("\nPrincipal Motivo:\n");
    printf("Qualidade: %d\n", contPrincMotivoQualy);
    printf("Preço: %d\n", contPrincMotivoPrice);
    printf("Recomendação de Amigos/Família: %d\n", contPrincMotivoRecomendAF);
    printf("Funcionalidades específicas: %d\n", contPrincMotivoFespec);
    printf("Outros: %d\n", contPrincMotivoOthers);
    return 0;
}
