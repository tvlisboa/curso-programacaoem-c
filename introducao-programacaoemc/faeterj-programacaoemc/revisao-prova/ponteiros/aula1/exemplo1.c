/**
 * Utilização de ponteiros dentro da linguagem c -
 * todo endereco de memoria
 * é em hexadecimal
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    printf("********************************** \n");
    printf("* EXEMPLO 1 - UTILIZAR PONTEIROS * \n");

    int numero1 = 2027; // variavel que sera apontado pelo ponteiro

    // declaracao do ponteiro - precisa ter um asterisco a frente - guarda o valor hexadecimal
    int *ptr;

    // atribuicao de valor ao ponteiro - no caso recebe o valor de numero1
    ptr = &numero1;

    printf("* SAIDA DE DADOS - UTILIZACAO DE PONTEIROS * \n");
    printf("* Conteudo da variavel NUMERO 1:  %d\n", numero1);
    printf("* Endereco da variavel NUMERO 1 em memoria:  %x \n", &numero1);
    printf("* Conteudo da variavel PTR:  %x \n", ptr);
    printf("******************************************** \n");

    return 0;
}