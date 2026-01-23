#include <stdio.h>
#include <stdlib.h>

int main(void) {

    float altura;

        do {

            printf("\nDigite a sua altura:(Exp: 0.00)\n");
            scanf("%f",&altura);


            if (altura < 0.50 || altura > 3.00) {
                printf("\nDigite uma altura possivel\n");
            }
        }while (altura < 0.50 || altura > 3.00);

    if(altura<1.50) {
        printf("Muito Baixo");
    } else if(altura >= 1.50 && altura < 1.60)  {
        printf("Baixo");
    }
    else if(altura >= 1.60 && altura < 1.80)  {
        printf("Mediano");
    }
    else {
        printf("alto");
    }
    return 0;
}
