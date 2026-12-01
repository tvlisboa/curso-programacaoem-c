/**
 * Exercicio 1
 * Escreva um programa C que receba 10 valores inteiros,
 * armazene em uma estrutura homogênea
 * e imprima apenas os valores ímpares positivos.
 */

#include <stdio.h>
#include <stdlib.h>

int main()
{

  int numeros[10];
  int i;
  int totImpar = 0;

  printf("***************************** \n");
  printf("* EXERCICIO 1 - 10 INTEIROS * \n");
  printf("***************************** \n");

  printf("* INFORME 10 NUMEROS A SEGUIR * \n");

  /* entrada de dados - 10 numeros inteiros */
  for (i = 0; i < 10; i++) {

    printf("Informe o numero %d: ", i + 1);
    scanf("%d", &numeros[i]);
    system("cls");
    
  }

  /* saida de dados - percorre o vetor e mostra na tela as informacoes */
  printf("****************************** \n");
  printf("* Numeros impares informados * \n");

  for (i = 0; i < 10; i++)
  {

    /* validacao - nao aceita numeros menores que zero e somente numeros impares*/
    if (numeros[i] > 0 && numeros[i] % 2 == 1)
    {
      printf("Numero na posicao %d = %d\n", i + 1, numeros[i]);
      totImpar++;
    }
  }

  printf("***************************** \n");
  printf("Total de numeros impares informados: %d\n", totImpar);
  system("pause");
  return 0;
}