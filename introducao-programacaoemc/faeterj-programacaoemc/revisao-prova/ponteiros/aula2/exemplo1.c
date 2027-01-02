/* Aula 2 - Utilização de ponteiros de ponteiros */
/* Utilizado em alocacoes dinamicas */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{

    printf("**************************************** \n");
    printf("* EXEMPLO 2 - PONTEIROS PARA PONTEIROS * \n");

    int numero1; // variavel que usuario ira informar os dados
    int *ptrx;   // 1 - ponteiro que ira apontar para o endereco da variavel em memoria
    int **pptrx; // 2 - ponteiro que ira apontar para outro ponteiro e ai para o endereco de memoria de outro ponteiro - que ira apontar para endereco de memoria da variavel

    printf("* DIGITE UM NUMERO A SEGUIR: "); // recebendo valor pelo usuario
    scanf("%d", &numero1);                   // salva em memoria

    printf("\n");                                                // espaco para verificar os dados no ponteiro
    printf("* Valor informado: %d\n", numero1);                  // mostra o valor informado pelo usuario
    printf("* Endereco da variavel em memoria: %x\n", &numero1); // mostra o endereco da variavel

    /* atribuindo os enderecos do ponteiro */
    ptrx = &numero1; // ponteiro recebe o valor em memoria da variavel numero1
    pptrx = &ptrx;   // ponteiro recebe o valor em memoria do ponteiro ptrx

    *ptrx = *ptrx + 10; // alterar o valor da variavel com utilizacao de ponteiros - incrementa mais 10

    // saida de dados
    printf("\n");                                                                          // espaco para a impressao
    printf("* Valor do numero 1: %d\n", numero1);                                          // imprimi o valor da variavel + o incremento
    printf("* Endereco apontado pelo ponteiro ptrx: %x\n", ptrx);                          // imprimir o valor em memoria da variavel
    printf("* Valor da variavel NUMERO 1 que esta sendo apontado pelo ptrx: %d\n", *ptrx); // vai apontar e mostrar o valor da variavel
    printf("* Endereco de memoria do ponteiro ptrx: %x\n", &ptrx);                         // vai mostrar o valor em memoria do ponteiro ptrx

    /* utilizacao do ponteiro apontando para o ponteiro  */
    **pptrx = **pptrx + 10; // incrementa o valor a variavel

    printf("\n");
    printf("* Valor da variavel numero1: %d\n", numero1);  // imprimir o valor da variavel numero1 ja incrementada
    printf("* Endereco apontado po **PPRTX: %x\n", pptrx); // vai apontar pra memoria do ponteiro ptrx
    printf("* Valor da variavel NUMERO 1 - ponteiro pptrx esta apontando por referencia %d\n", **pptrx);
    printf("* Endereco em memoria da variavel **PPTRX: %x\n", &pptrx);
    return 0;
}