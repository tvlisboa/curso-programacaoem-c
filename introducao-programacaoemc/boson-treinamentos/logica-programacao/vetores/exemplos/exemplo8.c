/**
 * Exemplo 8 
 * Crie um vetor denominado A de 10 posicoes do tipo int
 * Preencha o vetor recebendo dados via teclado do usuario
 * Multiplique o conteudo de cada elemento do vetor por 10
 * Armazene o resultado da multiplicacao em outro vetor 
 * Denominado resultado
 * E mostre os resultados na tela
 * Pergunte ao usuario se deseja continuar ou sair - apertando 0
 */

 #include <stdio.h>
 #include <stdlib.h>

 int main(){

    int numerosA[10];
    int numerosb[10];
    int i;

    printf("************************* \n");
    printf("*  EXEMPLO - VETORES 1  * \n");
    printf("************************* \n");

    printf("Digite 10 numeros a seguir: ");
    printf("\n");

    for(i = 0 ; i < 10 ; i++){

        printf("Digite o %d numero: " , i+1);
        scanf("%d", &numerosA[i]);

    }

    /* vetor original */
    printf("Saida de dados do vetor original \n");
    for(i = 0 ; i < 10 ; i++){

        printf("Numero %d: %d informado: \n" , i, numerosA[i]);

    }

    /* vetor multiplicado */
    printf("Saida de dados do vetor multiplicado \n");
    for(i = 0 ; i < 10 ; i++){

        numerosb[i] = numerosA[i] * 10;
        printf("Numero %d, multiplicado por 10 = %d\n" , i , numerosb[i]);
    }



    return 0;
 }