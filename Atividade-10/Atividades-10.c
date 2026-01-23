#include <stdio.h>

int main(void) {
    int M[5][5];
    int SL[5];
    int SC[5];
    int i, j;

    for (i = 0; i < 5; i++) {
        SL[i] = 0;
        SC[i] = 0;
    }

    printf("Digite os valores inteiros para a matriz M[5][5]:\n");
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            printf("M[%d][%d]: ", i, j);
            scanf("%d", &M[i][j]);

            SL[i] += M[i][j];

            SC[j] += M[i][j];
        }
    }

    printf("\n--- Matriz M[5][5] ---\n");
    for (i = 0; i < 5; i++) {
        printf("| ");
        for (j = 0; j < 5; j++) {
            printf("%4d", M[i][j]);
            if (j < 4) {
                printf(" ");
            }
        }
        printf(" |\n");
    }
    printf("--------------------\n");

    printf("\n--- Vetor SL[5] (Somas das Linhas) ---\n");
    printf("| ");
    for (i = 0; i < 5; i++) {
        printf("%4d", SL[i]);
        if (i < 4) {
            printf(" ");
        }
    }
    printf(" |\n");
    printf("-----------------------------------\n");

    printf("\n--- Vetor SC[5] (Somas das Colunas) ---\n");
    printf("| ");
    for (i = 0; i < 5; i++) {
        printf("%4d", SC[i]);
        if (i < 4) {
            printf(" ");
        }
    }
    printf(" |\n");
    printf("-----------------------------------\n");

    return 0;
}