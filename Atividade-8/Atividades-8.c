#include <stdio.h>

int main(void) {


    int i,j;
    int vetor[5];
    int maior = 0;
    int menor = 0;
    float media;
    int soma = 0;


    printf("Digite o valor da posicao 1 :\n");
    scanf("%d",&vetor[0]);
    menor = vetor[0];
    maior = vetor[0];

    for (i =1; i < 5; i++) {
        printf("Digite o calor da posicao %d\n", i+1);
        scanf("%d", &vetor[i]);

            if (vetor[i] < menor) {
                menor =  vetor[i];
            }else if (vetor[i] > maior) {
                maior = vetor[i];
            }
        soma += vetor[i];
    }
    soma += vetor[0];
    media = soma/5.0;

    printf("Maior valor: %d\n", maior);
    printf("Menor valor: %d\n", menor);
    printf("Media valor: %f\n", media);

    return 0;
}