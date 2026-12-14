#include <stdio.h>

int main() {
    char letra;

    printf("Digite uma letra: ");
    scanf(" %c", &letra);
    if ((letra >= 'A' && letra <= 'Z') || (letra >= 'a' && letra <= 'z')) {
        if (letra >= 'A' && letra <= 'Z') {
            letra = letra + ('a' - 'A'); // Converter para minúscula
        }
        switch (letra) {
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
                printf("A letra '%c' eh uma vogal.\n", letra);
                break;
            default:
                printf("A letra '%c' eh uma consoante.\n", letra);
                break;
        }
    } else {
        printf("Caractere invalido.\n");
    }
    return 0;
}
