/**
 * Exemplo 1 - Ordenacao de vetores
 */

 /* rever conteudo de ordenacao de vetores */
 
#include <stdio.h>
 #include <stdlib.h>

 int main(){

    int vetor[4];
    int i, j;
    int aux;

    printf("************************* \n");
    printf("* EXERCICIO - ORDENACAO * \n");
    printf("************************* \n");

    printf("Digite 4 valores a seguir * \n");
    for(i = 0 ; i < 4 ; i++){

        printf("Digite %d: " , i + 1);
        scanf("%d" , &vetor[i]);

    }

    for(i = 0 ; i< 3; i++){

        for(i+1 ; i<4 ; i++){

            if(vetor[i] > vetor[j]){

                aux = vetor[i];
                vetor[i] = vetor[j];
                vetor[j] = aux;

            }

        }

    }

    printf("*********************************** \n");
    printf("* NUMEROS INFORMADOS PELO USUARIO * \n");
    printf("*********************************** \n");

    for(i = 0; i < 4 ; i++){

        printf("Posicao %d: %d\n" , i +1 , vetor[i]);

    }

    printf("*********************************** \n");
    printf("*   NUMEROS INFORMADOS ORDENADOS  * \n");
    printf("*********************************** \n");

    for(i = 0 ; i<4 ;i++){

        printf("%d" , vetor[i]);

    }

    return 0;
 }