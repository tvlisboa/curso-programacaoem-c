/**
 * Aula 6 - Entrada de dados
 * Solicite o usuario dois numeros inteirose faca
 * suma soma e mostre na tela as informacoes
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{

    int n1, n2;
    int soma;

    printf("****************************************** \n");
    printf("* EXERCICIO 4 - ENTRADA E SAIDA DE DADOS * \n");
    printf("****************************************** \n");

    printf("* DIGITE DOIS NUMEROS A SEGUIR * \n");
    printf("* Numero 1: ");
    scanf("%d", &n1);

    printf("*Numero 2: ");
    scanf("%d", &n2);

    soma = (n1 + n2);

    printf("****************************************** \n");
    printf("*           CALCULADORA BÁSICA           * \n");
    printf("*      DADOS INFORMADOS PELO USUARIO     * \n");
    printf("* Numero 1: %d\n", n1);
    printf("* Numero 2: %d\n", n2);
    printf("* Total: %d\n", soma);
    printf("****************************************** \n");
    return 0;
}