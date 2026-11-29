/**
 * Exercicio 2
 * Escreva um programa C que leia uma série de 10 números inteiros,
 * armazene em uma estrutura homogênea e
 * indique qual o menor número da série e
 * quantas vezes o  mesmo ocorre.
 */

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int numeros[10];
    int i;
    int menorNumero = 0;
    int qtdMenorNumero = 0;

    printf("****************************** \n");
    printf("* EXERCICIO 2 - MENOR NUMERO * \n");
    printf("****************************** \n");

    printf("* INFORME 10 NUMEROS A SEGUIR * \n");

    /* entrada de dados */
    for (i = 0; i < 10; i++)
    {
        printf("Informe o numero %d: ", i);
        scanf("%d", &numeros[i]);
        system("clear");
    }

    /* menor numero sempre sera a primeira entrada do vetor*/
    menorNumero = numeros[0];

    /* descobrir qual o menor numero informado */
    for (i = 0; i < 10; i++)
    {
        if (numeros[i] < menorNumero)
        {
            menorNumero = numeros[i];
        }
    }

    /* descobrir quantas vezes a ocorrencia do menor numero */
    for (i = 0; i < 10; i++)
    {
        if (numeros[i] == menorNumero)
        {
            qtdMenorNumero++;
        }
    }

    printf("***************************** \n");
    printf("*MENOR NUMERO INFORMADO: %d\n ", menorNumero);
    printf("*QUANTIDADE DE OCORRENCIAS: %d\n ", qtdMenorNumero);
    system("pause");
    return 0;
}