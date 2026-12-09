/**
 * Exemplo 3
 * Solicite ao usuario 7 numeros
 * Armazene-os em um vetor
 * Mostre quantos sao pares
 * E mostre tambem a sua posicao
 * Mostre o total de numeros pares
 * Nao aceite numeros menores que 0 
 */

 #include <stdio.h>
 #include <stdlib.h>

 #define QTD_PARES 7

 int main(){

    int numeros[QTD_PARES];
    int i;
    int totPar = 0;
    int saida = 1;

    printf("*********************************************** \n");
    printf("*  EXEMPLO 3 - NUMEROS PARES E SUAS POSICOES  * \n");
    printf("*********************************************** \n");

    do{

        printf("* INFORME 7 NUMEROS A SEGUIR * \n");

            for(i = 0 ; i <7 ; i++){

                printf("Digite o %d numero: " , i + 1);
                printf("%d" , &numeros[i]);

            }

              for(i = 0 ; i< 7 ; i++){

        if(numeros[i] % 2 == 0){

            totPar++;
            printf("Numero informado na posicao %d - E PAR - \n" , i);

        }

    }

    printf("Deseja informar outro numero [1] - SIM / [2] - NAO \n");
    scanf("%d" , &saida);
    
    }while(saida !=0);

    printf("Total de numeros pares informados: %d\n" , totPar);
    return 0;
 }