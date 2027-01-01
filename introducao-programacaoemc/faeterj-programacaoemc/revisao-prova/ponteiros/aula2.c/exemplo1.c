/* Aula 2 - Utilização de ponteiros para ponteiros */
/* Utilizado em alocacoes dinamicas */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{

    printf("**************************************** \n");
    printf("* EXEMPLO 2 - PONTEIROS PARA PONTEIROS * \n");

    int numero1; // variavel que usuario ira informar os dados
    int *ptrx;   // ponteiro que ira apontar para o endereco da variavel em memoria
    int **pptrx; // ponteiro que ira apontar para endereco de memoria de outro ponteiro - que ira apontar para endereco de memoria da variavel

    printf("* DIGITE UM NUMERO A SEGUIR: ");
    scanf("%d", &numero1);

    /* recebendo valor do usuario */
    printf("\n");
    printf("* Valor informado %d\n", numero1);
    printf("* Endereco da variavel em memoria %x\n", &numero1);

    /* atribuindo os enderecos do ponteiro */
    ptrx = &numero1; // ponteiro recebe o valor em memoria da variavel numero1
    pptrx = &ptrx;   // ponteiro recebe o valor em memoria do ponteiro ptrx

    /* alterar o valor da variavel com utilizacao de ponteiros*/
    *ptrx = *ptrx + 10;

    /* imprimindo os valores dos ponteiros*/
    printf("\n");
    printf("* Valor do numero 1 %d\n", numero1);
    printf("* Endereco apontado pelo ponteiro ptrx %x\n", ptrx);
    printf("* Valor da variavel NUMERO 1 que esta sendo apontado pelo ptrx: %d\n", *ptrx);
    printf("* Endereco de memoria do ponteiro ptrx %x\n", &ptrx);

    /* utilizacao do ponteiro apontando para o ponteiro  */

    return 0;
}