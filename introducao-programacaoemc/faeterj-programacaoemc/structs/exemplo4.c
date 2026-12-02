/**
 * Exemplo 4 - Structs
 * Utilização do typedef
 * Redefini um tipo de dados
 * Apelida um dado ja existente
 */

#include <stdio.h>
#include <stdlib.h>

int main()
{

   /* redefinicao de tipos como a nota - somente renomeia , utilizado com structs */
   typedef double nota;
   typedef char texto;

   /* ao inves de declararmos double - foi nomeado como nota, assim assumindo outra alias*/
   texto nomeALuno[100];
   nota prova1;
   nota prova2;
   nota prova3;
   nota prova4;
   nota media;

   printf("****************************** \n");
   printf("***** EXEMPLO 4 - TYPEF ****** \n");
   printf("****************************** \n");

   printf("* INFORME OS DADOS DO ALUNO * \n");
   printf("* Nome do aluno.....:");
   scanf("%s", nomeALuno);

   printf("* DIGITE AS 4 NOTAS A SEGUIR * \n");

   printf("Digite a 1 nota: ");
   scanf("%lf", &prova1);

   printf("Digite a 2 nota: ");
   scanf("%lf", &prova2);

   printf("Digite a 3 nota: ");
   scanf("%lf", &prova3);

   printf("Digite a 4 nota: ");
   scanf("%lf", &prova4);

   /* media */
   media = (prova1 + prova2 + prova3 + prova4) / 4;

   printf("****************************** \n");
   printf("* DADOS INFORMADOS PELO PROF * \n");
   printf("* Nome do aluno: %s\n" , nomeALuno);
   printf("* NOTA 1: %.2lf\n", prova1);
   printf("* NOTA 2: %.2lf\n", prova2);
   printf("* NOTA 3: %.2lf\n", prova3);
   printf("* NOTA 4: %.2lf\n", prova4);
   printf("* MEDIA FINAL: %.2lf\n", media);
   printf("****************************** \n");

   return 0;
}