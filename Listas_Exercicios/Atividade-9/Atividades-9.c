#include <stdio.h>

int main(void) {
    int i;
    int j;
    int matrix[2][3];
    int maior;
    int menor;

    printf("Escreva os valores inteiros da matrix: (2x3)\n");
    for ( i = 0; i < 2; i++) {
        for ( j = 0; j < 3; j++) {
            printf("Valor da linha %d e coluna %d : ", i, j);
            scanf("%d", &matrix[i][j]);
        }

        menor = matrix[0][0];


    }
    for ( i = 0; i < 2; i++) {
        for ( j = 0; j < 3; j++) {
            if (matrix[i][j] < menor) {
                menor =  matrix[i][j];
                printf("posição do menor valor %d %d\n", i, j);
                printf("Menor valor: %d\n", menor);
            }
        }


    }

    for ( i = 0; i < 2; i++) {
        printf("| ");
        for ( j = 0; j < 3; j++) {
            printf("%d", matrix[i][j]);
            if ( j < 2) {
                printf(" ");
            }

        }
        printf("|\n");
    }
    printf("posição do menor valor %d\n", maior);
    printf("Menor valor: %d\n", menor);
    return 0;
}