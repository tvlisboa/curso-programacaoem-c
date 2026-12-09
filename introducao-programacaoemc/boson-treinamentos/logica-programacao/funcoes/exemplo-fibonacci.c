/**
 * Exemplo 4 
 * Solicite ao usuario um numero inteiro 
 * Calcule seu fibonacci e mostre na tela
 */

 #include <stdio.h>
 #include <stdlib.h>

 int i;
 int fibo1;
 int fibo2;
 int fibo3;

 int proximoFibonacci(int num1, int num2){

    int num3;
    num3 = num1 + num2;
    return num3;

 }

 int main(){

    fibo1 = 0;
    fibo2 = 1;

    printf("*************************** \n");
    printf("*  EXEMPLO 4 - FIBONACCI  * \n");
    printf("*************************** \n");
    printf("%d\n" , fibo1);
    printf("%d\n" , fibo2);

    for(i = 3 ; i < 10 ; i++){

        fibo3 =  proximoFibonacci(fibo1 , fibo2);
        printf("%d\n" , fibo3);

        fibo1 = fibo2;
        fibo2 = fibo3;
    }

    return 0;
 }