#include <stdio.h>

int main(void) {
    int vetor[10] = {5, 2, 8, 1, 9, 3, 7, 4, 10, 6};
    int i;

    int primeiro_menor;
    int segundo_menor;
    int terceiro_menor;

    // Ele pega os três primeiros números para começar a conversa
    primeiro_menor = vetor[0];
    segundo_menor = vetor[1];
    terceiro_menor = vetor[2];

    // E já dá uma organizada inicial entre eles, para começar bem
    if (primeiro_menor > segundo_menor) {
        int temporario = primeiro_menor; // Essa é a tal da variável "temporário" ou "temp"
        primeiro_menor = segundo_menor;
        segundo_menor = temporario;
    }
    if (segundo_menor > terceiro_menor) {
        int temporario = segundo_menor;
        segundo_menor = terceiro_menor;
        terceiro_menor = temporario;
    }
    if (primeiro_menor > segundo_menor) {
        int temporario = primeiro_menor;
        primeiro_menor = segundo_menor;
        segundo_menor = temporario;
    }

    // Agora, ele mostra a lista original que ele vai trabalhar
    printf("A lista de numeros eh: ");
    for (i = 0; i < 10; i++) {
        printf("%d ", vetor[i]);
    }
    printf("\n");

    // E aqui ele sai em campo, olhando um por um, a partir do quarto numero da lista
    for (i = 3; i < 10; i++) {
        // Se encontrar alguém menor que o "primeiro_menor" atual, ele reorganiza tudo!
        if (vetor[i] < primeiro_menor) {
            terceiro_menor = segundo_menor;
            segundo_menor = primeiro_menor;
            primeiro_menor = vetor[i];
        }
        // Senão, se for menor que o "segundo_menor"
        else if (vetor[i] < segundo_menor) {
            terceiro_menor = segundo_menor;
            segundo_menor = vetor[i];
        }
        // Senão, se for menor que o "terceiro_menor"
        else if (vetor[i] < terceiro_menor) {
            terceiro_menor = vetor[i];
        }
    }

    // E no final, ele anuncia, orgulhoso, os seus achados!
    printf("\nOs 3 menores numeros da lista sao: %d, %d e %d.\n", primeiro_menor, segundo_menor, terceiro_menor);

    return 0; // Missão cumprida!
}