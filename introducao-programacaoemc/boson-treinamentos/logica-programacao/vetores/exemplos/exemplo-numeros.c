/**
 * Exemplo 1 - Numeros
 * Crie um vetor de 5 numeros
 * Solicite ao usuario os numeros
 * E mostre na tela
 */

 #include <stdio.h>
 #include <stdlib.h>

 int main(){

    int numeros[5];
    int i;

    printf("********************** \n");
    printf("* EXEMPLO 1 - ARRAYS * \n");
    printf("********************** \n");

    printf("* DIGITE 5 NUMEROS A SEGUIR * \n");

    for(i = 0; i < 5 ; i++){

        printf("Digite o %d numero: " , i + 1);
        scanf("%d" , &numeros[i]);

    }


    printf("* NUMEROS INFORMADOS PELO USUARIO * \n");

    for (i = 0 ; i < 5 ; i++) {
        printf("%d: %d\n" , i + 1 , numeros[i]);    
    }
    

    return 0;
 }