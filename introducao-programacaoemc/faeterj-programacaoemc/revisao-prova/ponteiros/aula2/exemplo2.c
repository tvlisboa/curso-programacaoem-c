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

    // valores informados pelo usuario
    printf("\n");
    printf("* Valor NUMERO 1: %d\n", numero1);     // valor da variavel
    printf("* Endereco NUMERO 1: %x\n", &numero1); // endereco em memoria da variavel
    printf("* Valor NUMERO 2: %d\n", numero2);     // valor da variavel
    printf("* Endereco NUMERO 2: %x\n", &numero2); // endereco em memoria da variavel

    printf("\n");
    ptrx1 = &numero1; // ponteiro 1 - referencia a variavel numero1
    ptrx2 = &numero2; // ponteiro 2 - referencia a variavel numero2

    printf("\n");
    printf("* Valor do NUMERO 1: %d\n", numero1);                                    // valor inteiro da variavel
    printf("* Endereco de memoria NUMERO 1: %x\n", &numero1);                        // endereco de memoria da variavel
    printf("* Endereco apontado pelo ponteiro PTRX1: %x\n", ptrx1);                  // endereco em memoria apontado pelo ponteiro
    printf("* Valor apontado da variavel NUMERO 1 apontado por PTRX1 %d\n", *ptrx1); // valor inteiro apontado pelo ponteiro
    printf("* Endereco de memoria do ponteiro PTRX1 %x\n", &ptrx1);                  // endereco em memoria do ponteiro

    printf("\n");
    printf("* Valor do NUMERO 2: %d\n", numero2); // valor inteiro da variavel
    printf("* Endereco de memoria NUMERO 2: %x\n", &numero2);
    printf("* Endereco apontado pelo ponteiro PTRX2: %x\n", ptrx2);
    printf("* Valor apontado pela variavel NUMERO 2 apontado por PTRX2: %d\n", *ptrx2);
    printf("* Endereco de memoria do ponteiro PTRX2 %x\n", &ptrx2);

    return 0;
}