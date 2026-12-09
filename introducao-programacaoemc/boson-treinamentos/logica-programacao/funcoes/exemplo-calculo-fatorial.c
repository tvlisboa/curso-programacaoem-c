/**
 * Exemplo 3
 * Solicite ao usuario um numero 
 * e calcule seu fatorial
 */

 #include <stdio.h>
 #include <stdlib.h>

    int n1;
    int fat;
    int saida = 1;

 int calculoFatorial(int numero1){

    int i;
    int resultado = 1;

    for(i = 1 ; i <= numero1 ; i++){

        resultado = resultado * i;
    }

    return resultado;

 }

 int main(){

    printf("******************************** \n");
    printf("* EXEMPLO 3 - CALCULO FATORIAL * \n");
    printf("******************************** \n");

    /* continua perguntando - ate ususario digitar zero */
    do{

        printf("* INFORME O NUMERO A SEGUIR * \n");
        printf("* DIGITE: \n");
        scanf("%d" , &n1);

        /* nao aceita numeros negativos */
        while(n1 < 0){

            printf("Dados informados estão incorretos - tente novamente \n");
            printf("* DIGITE: \n");
            scanf("%d" , &n1);

        }

        fat = calculoFatorial(n1);
        printf("O valor fatorial do numero %d, é =: %d\n" , n1 , fat);
        printf("Deseja informar outro numero ? [1] - SIM / [0] NAO \n");
        scanf("%d" , &saida);

    }while(saida != 0);

    return 0;
 }