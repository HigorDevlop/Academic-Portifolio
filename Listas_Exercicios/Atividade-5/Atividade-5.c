#include <stdio.h>

int main() {

    int indice;
    int impar;

    printf("Digite a quantidade de numeros primos que você quer :\n");
    scanf("%d", &indice);

    for  (int i = 1; i <= indice; i++) {
    impar = 2 * i -1;
    printf("%d ",impar);

    }

    return 0;
}