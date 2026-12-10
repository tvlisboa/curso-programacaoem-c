/**
 * Crie um vetor de string - que armazene 7 elementos
 * Mostre na tela os elementos informados
 * Ordene os elementos
 */

#include <stdio.h>
#include <stdlib.h>

#define QTD_PALAVRAS 7

int main()
{

    char palavras[QTD_PALAVRAS][10];
    int i;
    int j;

    printf("****************************** \n");
    printf("* Digite 7 palavras a seguir * \n");
    printf("****************************** \n");

    /* entrada das palavras */
    for (i = 0; i < QTD_PALAVRAS; i++)
    {
        printf("Digite a %d palavra da lista: ", i + 1);
        scanf("%s", palavras[i]);
    }

    printf("****************************** \n");
    printf("*    PALAVRAS  INFORMADAS    * \n");
    printf("****************************** \n");

    for (i = 1; i < QTD_PALAVRAS; i++)
    {
        printf("Palavra %s informada na posicao %d\n: ", palavras[i], i);
    }

    return 0;
}