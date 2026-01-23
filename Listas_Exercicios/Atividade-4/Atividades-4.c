#include <stdio.h>

int main(void) {
    int i = 10;

    printf("FOR\n");
    for (i ; 0 <= i; i--) {
        printf("%d ",i);
    }


    printf("\nWhile\n");
    i=10;

    while (0 <= i){


        printf("%d ",i);
        i--;
    }
    i = 10;
    printf("\n Do while \n");
    do {
        printf("%d ",i--);
    }while (0<=i);


    return 0;
}