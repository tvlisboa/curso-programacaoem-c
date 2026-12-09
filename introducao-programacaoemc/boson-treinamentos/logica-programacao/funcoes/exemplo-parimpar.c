/**
 * Exemplo 2
 * Solicite o usuario um numero inteiro
 * Utilizando funcoes 
 * Verifique se o numero informado e par ou impar
 */

 #include <stdio.h>
 #include <stdlib.h>

 char parImpar(int numero1){

    if (numero1 % 2 == 0) {
        
        printf("Numero informado - PAR \n");

    }else{

        printf("Numero informado - IMPAR \n");

    }

 }

 int main(){

    int n1;
    int resultado;

    printf("****************************** \n");
    printf("*  EXERCICIO - PAR OU IMPAR  * \n");
    printf("****************************** \n");

    printf("* INFORME UM NUMERO A SEGUIR* \n");
    printf("Digite: ");
    scanf("%d" , &n1);

    resultado = parImpar(n1);
    printf("%d\n" , resultado);
    return 0;
 }