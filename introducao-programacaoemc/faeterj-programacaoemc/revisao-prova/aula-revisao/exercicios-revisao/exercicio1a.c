/**
 * Escreva um progama em c 
 * que receba 10 valores inteiros - armazene em uma estrutura de vetor
 * e imprima na tela somente os valores impares
 */

 #include <stdio.h>
 #include <stdlib.h>

 int main(){

    int numeros[10];
    int i;
    int totImpar = 0;

    printf("********************************** \n");
    printf("* EXERCICIO 1 - NUMEROS INTEIROS * \n");
    printf("********************************** \n");

    printf("* DIGITE 10 NUMEROS A SEGUIR * \n");

    for(i = 0; i<10 ; i++){

        printf("Digite o %d a seguir: " , i + 1);
        
        if(scanf("%d" , numeros[i] <0)){
            printf("Numero informado invalido - tente novamente \n");
            return 1;
        }
    }

    printf("Numeros impares informados: \n");
    for(i = 0 ; i <10 ; i++){
        if(numeros[i] > 0 && numeros[i] % 2 ==1){
            printf("%d\n" , numeros[i]);
        }
    }

    printf("\n");
    return 0;
 }