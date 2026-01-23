#include <stdio.h>
#include <stdlib.h>
#include <string.h>

    void Vertebrados(char Animal[],char PrimeiraPalavra[],char SegundaPalavra[],char TerceiraPalavra[]) {

        if (strcmp(SegundaPalavra,"Ave")==0) {
            if (strcmp(TerceiraPalavra,"onivoro")==0) {
                printf("Pombo");
            }else if(strcmp(TerceiraPalavra,"carnivoro")==0)  {
                printf("Aguia");
            }
        }if (strcmp(SegundaPalavra,"Mamifero")==0) {
            if (strcmp(TerceiraPalavra,"onivoro")==0) {
                printf("Homem");
            }else if(strcmp(TerceiraPalavra,"herbivaro")==0)  {
                printf("Vaca");
            }
        }
    }

void Invertebrados(char Animal[],char PrimeiraPalavra[],char SegundaPalavra[],char TerceiraPalavra[]) {

        if (strcmp(SegundaPalavra,"Inseto")==0) {
            if (strcmp(TerceiraPalavra,"hematofago")==0) {
                printf("Pulga");
            }else if(strcmp(TerceiraPalavra,"herbivaro")==0)  {
                printf("Largata");
            }
        }if (strcmp(SegundaPalavra,"Anelideo")==0) {
            if (strcmp(TerceiraPalavra,"Hematofago")==0) {
                printf("Sangue-suga");
            }else if(strcmp(TerceiraPalavra,"onivoro")==0)  {
                printf("Minhoca");
            }
        }
    }



int main(){
    char TerceiraPalavra[50];
    char SegundaPalavra[50];
    char PrimeiraPalavra[50];
    char Animal[50];


    do {
        printf("Digite as tres palavras que descrevem o animal desejado:\n");
        fgets(Animal, 50,stdin);
        Animal[strcspn(Animal, "\0")];
        sscanf(Animal,"%s %s %s",PrimeiraPalavra, SegundaPalavra, TerceiraPalavra);
        PrimeiraPalavra[strcspn(Animal, "\0")] = '0';
        if (strcmp(PrimeiraPalavra,"Vertebrados") != 0) {
            printf("Especie inexistente\n");
        }else if (strcmp(PrimeiraPalavra,"Invertebrados") != 0) {
            printf("Especie inexistente\n");
        }
    }while (strcmp(PrimeiraPalavra,"Vertebrados") != 0 && strcmp(PrimeiraPalavra,"Invertebrados") );

        if (strcmp(PrimeiraPalavra,"Vertebrados") == 0) {
            Vertebrados(Animal,PrimeiraPalavra,SegundaPalavra,TerceiraPalavra);
        }else if (strcmp(PrimeiraPalavra,"Invertebrados") == 0) {
            Invertebrados(Animal,PrimeiraPalavra,SegundaPalavra,TerceiraPalavra);
        }

    return 0;
}