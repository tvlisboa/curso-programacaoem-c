/**
 * Exercicio 4
 * Faça um programa C para ler um vetor com 20 elementos.
 * Modifique o vetor de modo que o primeiro elemento passe para a última posição,
 * e desloque todos os outros elementos uma posição para a esquerda.
 * Imprima depois os vetorers
 * Exemplo:
 * - Antes: 12 14 02 07 05 00 10 19 34 52 26 12 53 78 56 32 33 45 44 18
 * - Depois: 14 02 07 05 00 10 19 34 52 26 12 53 78 56 32 33 45 44 18 12
 */

#include <stdio.h>
#include <stdlib.h>

/* defini uma constante com numero de elementos que quero trabalhar */
#define ELEMENTOS 5

int main()
{
    int elementos[ELEMENTOS];
    int i;

    printf("****************************** \n");
    printf("* EXERCICIO 4 - 20 ELEMENTOS * \n");
    printf("****************************** \n");

    printf("* INFORME 20 NUMEROS A SEGUIR * \n");

    for (i = 0; i < ELEMENTOS; i++)
    {
        printf("Digiteo %d elemento: ", i + 1);
        scanf("%d", &elementos[i]);
    }

    for (i = 1; i < ELEMENTOS; i++)
    {
    }

    return 0;
}