/**
 * Exercicio 10
 * Escreva um programa C que receba 10 valores inteiros e
 * imprima os valores divisíveis por 5 em ordem crescente.
 */

#include <stdio.h>
#include <stdlib.h>

#define NUMEROS 10

int main()
{

    int numeros[NUMEROS];
    int i;

    printf("********************************* \n");
    printf("* EXERCICIO 10 NUMEROS INTEIROS * \n");
    printf("********************************* \n");

    printf("* Digite 10 numeros a seguir *\n");

    for (i = 0; i < NUMEROS; i++)
    {
        printf("Digite o %d numero: ", i + 1);
        scanf("%d", &numeros[10]);
    }

    for (i = 0; i < NUMEROS; i++)
    {
        if (numeros[i] % 5 == 0)
        {
        }
    }

    printf("********************************* \n");
    printf();
    return 0;
}