#include <stdio.h>

int main(void) {
    int num1, num2, indice;
    int mult, mult2;

    printf("Digite a quantidade de numeros multiplos que sera imprimida: ");
    scanf("%d", &indice);

    if (indice <= 0) {
        printf("A quantidade de multiplos deve ser um numero inteiro positivo.\n");
        return 1;
    }

    printf("Digite o primeiro numero desejado: ");
    scanf("%d", &num1);
    printf("Digite o segundo numero desejado: ");
    scanf("%d", &num2);

    printf("\nOs 'i'-esimos multiplos de %d e %d (em pares):\n", num1, num2);
    for (int i = 1; i <= indice; i++) {
        mult = num1 * i;
        mult2 = num2 * i;
        printf("%d %d\n", mult, mult2);
    }
    printf("\n");

    return 0;
}