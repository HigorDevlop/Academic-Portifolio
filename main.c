#include <stdio.h>
#include <stdlib.h>



int Total(int x[]){
    int somatorio;
    somatorio = x[0] + x[1];
    return somatorio;
}

int main(void) {


    int x[2];
    printf("Digite os valores para fazer a soma : \n");
    for(int i = 0; i < 2; i++){
        scanf("%d", &x[i]);
    }

    printf("%d",Total(x));
    return 0;
}