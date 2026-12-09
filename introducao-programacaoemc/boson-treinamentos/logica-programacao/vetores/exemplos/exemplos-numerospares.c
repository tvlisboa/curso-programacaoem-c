/**
 * Exemplo 2
 * Crie um vetor de 7 elementos
 * Armeze os numeros dentro 
 * e mostre quais sao pares
 * Nao aceite numeros negativos e pergunte se usuario
 * deseja informar outros numeros
 */

 #include <stdio.h>
 #include <stdlib.h>

 #define QTD_NUMEROS 7

 int main(){

    int numeros[QTD_NUMEROS];
    int i;
    int totPar = 0;
    int saida = 1;

    printf("****************************** \n");
    printf("*  EXEMPLO 2 - NUMERO PARES  * \n");
    printf("****************************** \n");

    do{

         printf("* INFORME 7 NUMEROS A SEGUIR * \n");

             for(i = 0 ; i < QTD_NUMEROS ; i++){

                printf("Digite o %d numero: " , i + 1);
                scanf("%d" , &numeros[i]);

             while (numeros[i] < 0) {
            
                printf("Dados informados estao incorretos - tente novamente \n");
                printf("Digite o %d numero: " , i + 1);
                scanf("%d" , &numeros[i]);

            }

            
            if(numeros[i] % 2 == 0){

                printf("Numero informado %d na posicao %d é PAR \n" , numeros[i] , i);
                totPar++;

            }
        
    }

    printf("Deseja informar outro numero ? [1] - SIM / [0] - NAO \n");
    scanf("%d" , &saida);

    }while(saida != 0);
  
    printf("****************************** \n");
    printf("Total de numeros pares informados: %d\n" , totPar);
    printf("****************************** \n");
    return 0;
 }