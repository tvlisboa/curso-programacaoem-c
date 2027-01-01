/* Aula 2 - Utilização de ponteiros de ponteiros */
/* Utilizado em alocacoes dinamicas - recebendo dois numeros */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int numero1; // variaveis de entradas
    int numero2; // variaveis de entradas

    // declaracao dos ponteiros - ponteiro -> ponteiro
    int *ptrx1;  // ponteiro 1 que ira direcionar para numero1
    int **ptrx2; // ponteiro 2 que ira direcionar para numero2

    printf("****************************************** \n");
    printf("*  EXEMPLO 2 - PONTEIROS PARA PONTEIROS  * \n");
    printf("*  DIGITE DOIS NUMEROS INTEIROS A SEGUIR * \n");
    printf("* Numero 1: ");
    scanf("%d", &numero1);

    printf("* Numero 2: ");
    scanf("%d", &numero2);

    printf("\n");

    return 0;
}