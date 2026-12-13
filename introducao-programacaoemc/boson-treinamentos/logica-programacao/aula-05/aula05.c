/**
 * Aula 05
 * Atribuicao de valores as variaveis
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{

    char nome[100] = "Usuario";
    int idade = 32;
    double altura = 1.75;
    double peso = 75;
    double salario = 2750.00;

    printf("***************************************** \n");
    printf("* EXERCICIO 3 - ATRIBUICAO DE VARIAVEIS * \n");
    printf("***************************************** \n");

    printf("*    DADOS DAS VARIAVEIS    * \n");
    printf("Nome do usuario: %s\n", nome);
    printf("Idade do usuario: %d\n", idade);
    printf("Altura do usuario: %.2lf\n", altura);
    printf("Peso do usuario: %.2lf\n", peso);
    printf("Salario do usuario: %.2lf\n", salario);

    return 0;
}