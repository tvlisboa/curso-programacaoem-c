/**
 * Aula 04
 * Declaracao de variaveis
 * Teste de utilizacao de variaveis
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{

    double altura, salario;
    int idade;
    char nome[100];

    printf("******************************* \n");
    printf("* EXERCICIO 2 - LOGICA BASICA * \n");
    printf("*   DECLARACAO DE VARIAVEIS   * \n");
    printf("******************************* \n");

    printf("* INSIRA AS INFORMACOES DO USUARIO ABAIXO * \n");
    printf("*Nome: ");
    fgets(nome, 100, stdin);

    printf("Idade: ");
    scanf("%d", &idade);

    printf("Altura: ");
    scanf("%lf", &altura);

    printf("Salario: ");
    scanf("%lf", &salario);

    /* teste de saida de dados */
    printf("********************************** \n");
    printf("*  DADOS INFORMADOS PELO USUARIO * \n");
    printf("Nome: %s\n", nome);
    printf("Idade: %d\n", idade);
    printf("Altura: %.2lf\n", altura);
    printf("Salario: %.2lf\n", salario);
    printf("********************************** \n");
    return 0;
}