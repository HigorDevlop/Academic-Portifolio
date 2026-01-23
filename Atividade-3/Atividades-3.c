#include <stdio.h>

int main(void) {

    int Estado;

    printf("Boa Tarde\n");
    printf("Qual o seu estado civil?(Digite em letra minuscula) \n's' -Solteira \n'c' -Casada \n 'v' -Viuva\n'd' -Divorciado\nRESPOSTA: ");
    scanf("%c", &Estado);

    switch (Estado) {
        printf("\nLocalizações Recomendadas para o seu atual estado civil\n");
        case 's':
            printf("\nCaramel Sweet & Salt \n");
            break;
        case 'c':
            printf("\n London Pub \n");
            break;
        case 'v':
            printf("\n XI Baile da Melhor Idade \n");
            break;
        case 'd':
            printf("\nAcademia Smart Fit\n");
            default:
            printf("\nINVALIDO");
    }
    return 0;
}