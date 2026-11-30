/**
 * Exemplo 1 - Numeros impares
 * Solicite ao usuario
 * 7 valores aleatorios
 * E mostre na tela quantos sao 
 * Impares e Pares 
 * E quais suas posicoes
 */

 #include <stdio.h>
 #include <stdlib.h>

 int main(){

    int numeros[7];
    int i;
    int totPar = 0;
    int totImpar = 0;

    printf("*********************** \n");
    printf("*       EXEMPLO 1     * \n");
    printf("*********************** \n");

    printf("*   INFORME 7 NUMEROS A SEGUIR   * \n");
    
    for(i = 0;  i <=6 ; i++){

        printf("Digite o %d valor: \b" , i);
        scanf("%d" , &numeros[i]);
        system("cls");
    
    }

    printf("*********************** \n");
    printf("*   DADOS INFORMADOS  * \n");
    printf("*********************** \n");

    for(i = 0 ; i <=6 ; i++){

        printf("%d\n" , numeros[i]);

    }

    for(i = 0 ; i <=6 ; i++){

        if(numeros[i] % 2 == 0){

            totPar++;
            printf("Numero: %d na posicao %d é PAR \n" , numeros[i] , i);

        }else{

            totImpar++;
            printf("Numero %d na posicao %d é IMPAR \n" , numeros[i] , i);

        }

    }

    printf("Total de numeros pares: %d\n" , totPar);
    printf("Total de numeros impares: %d\n" , totImpar);
    system("pause");
    system("cls");
    return 0;

}