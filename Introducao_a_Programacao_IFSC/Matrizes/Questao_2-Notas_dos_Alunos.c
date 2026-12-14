#include <stdio.h>
int main() {
    float notas[20][4];
    for (int i = 0; i < 20; i++) {
        printf("Aluno %d:\n", i + 1);
        notas[i][3] = 0;
        for (int j = 0; j < 3; j++) {
            printf("  Nota %d: ", j + 1);
            scanf("%f", &notas[i][j]);
            notas[i][3] += notas[i][j] / 3;
        }
    }
    
    printf("\nNotas e médias:\n");
    for (int i = 0; i < 20; i++) {
        printf("Aluno %d: ", i + 1);
        for (int j = 0; j < 4; j++)
            printf("%.2f ", notas[i][j]);
        printf("\n");
    }
    return 0;
}
