#include <stdio.h>
#include <stdlib.h>

/*
 * Utilização de strings e char dentro da linguagem c
 * Iremos armazenar um dado e mostrar na tela
 */

int main()
{
   char name[50];

   /* entrada de dados do usuario */
   printf("**************************************** \n");
   printf("*   PRIMEIRAS AULAS - INTRODUCAO A C   * \n");
   printf("**************************************** \n");

   printf("* INSIRA OS DADOS DO USUARIO * \n");
   printf("Nome:");
   scanf("%s", name);

   /* saida de dados na tela*/
   system("clear");
   printf("**************************************** \n");
   printf("Nome informado do usuario %s\n", name);
   printf("**************************************** \n");
   system("pause");
   return 0;
}
