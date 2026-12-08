/**
 * Exemplo 1 
 * Utilizado funcoes
 * Solicite ao usuario dois numeros inteiros
 * Faca as 4 operacoes basicas matematicas
 * E mostre o resultado na tela
 */

 #include <stdio.h>
 #include <stdlib.h>

 int somar( int n1 , int n2){

    return (n1 + n2);

 }

 int subtrair (int n1, int n2){

    return (n1 - n2);

 }

 int multiplicacao(int n1, int n2){

   return (n1 * n2);

 }

 int divisao(int n1 , int n2){

   return(n1 / n2);

 }

 int main(){

    int n1, n2;
    int resultado1;
    int resultado2;
    int resultado3;
    int resultado4;

    printf("************************* \n");
    printf("*    EXEMPLO FUNCAO     * \n");
    printf("* OPERACOES MATEMATICAS * \n");
    printf("************************* \n");

    printf("Digite dois numeros a seguir: \n");
    printf("Numero 1: ");
    scanf("%d" , &n1);

    printf("Numero 2: ");
    scanf("%d" , &n2);

     resultado1 = somar(n1 , n2);
     resultado2 = subtrair(n1 , n2);
     resultado3 = multiplicacao(n1 , n2);
     resultado4 = divisao(n1 , n2);

    printf("Resultado da soma dos numeros informados - Numero1:  %d e Numero2: %d foi %d\n." , n1, n2, resultado1);
    printf("Resultado da sutracao dos numeros informados - Numero1:  %d e Numero2: %d foi %d\n." , n1, n2, resultado2);
    printf("Resultado da multiplicacao dos numeros informados - Numero1: %d e Numero2: %d foi %d\n" , n1 , n2 , resultado3);
    printf("Resultado da divisao dos numeros informados - Numero1: %d e Numero2: %d foi %d\n" , n1 , n2 , resultado4);
    system("pause");
    return 0;
 }