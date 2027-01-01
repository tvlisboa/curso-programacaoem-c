/* Utilizacao de ponteiros - solicitando
 * ao usuario para informar um valor
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{

    printf("*************************************** \n");
    printf("* EXEMPLO 2 - UTILIZACAO DE PONTEIROS * \n");

    int numero1;

    /* solicitar ao usuario para digitar um numero  */
    printf("* Digite um numero a seguir: ");
    scanf("%d", &numero1);

    /* declaracao do ponteiro - precisa utilziar o asterisco antes - guarda o valor decimnal */
    int *ptr;

    /* atribuicao do valor ao ponteiro - recebe o valor informado a variavel numero1*/
    ptr = &numero1;

    /* teste de saida de dados */
    printf("********************************************* \n");
    printf("* DADOS UTILIZADOS PELO USUARIO - PONTEIROS * \n");
    printf("* Numero informado: %d\n", numero1);                 // dado informado pelo usuario
    printf("* Endereco da variavel em memoria: %x\n", &numero1); // endereco da variavel em memoria
    printf("* Endereco do ponteiro em memoria: %x\n", ptr);      // ponteiro vai mostrar o endereco em memoria da variavel
    printf("* Conteudo da variavel em ponteiro: %d\n", *ptr);    // aponta para o conteudo da variavel

    return 0;
}
