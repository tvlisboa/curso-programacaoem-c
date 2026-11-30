/**
 * Exemplo 5 - Structs
 * Utilizacao de Typedef com structs
 */

 #include <stdio.h>
 #include <stdlib.h>

 typedef double nota;
 typedef int inteiro;

 struct tipo_Aluno
 {
   char nome[100];
   inteiro matricula;
   nota prova1;
   nota prova2;
 };

 typedef struct tipo_Aluno tpAluno;

 int main (void){

   printf("*************************************** \n");
   printf("***** EXEMPLO 5 - TYPEOF STRUCTS ****** \n");
   printf("*************************************** \n");

   tpAluno aluno;
   
   nota media = 0;

   printf("* Informe os dados dos alunos a seguir * \n");
   printf("Matricula: ");
   scanf("%d" , &aluno.matricula);

   printf("* Digite as notas * \n");
   printf("Nota 1: ");
   scanf("%lf" , &aluno.prova1);

   printf("Nota 2: ");
   scanf("%lf" , &aluno.prova2);

   /* calculo da media do aluno */
   media = (aluno.prova1 + aluno.prova2) / 2;

   printf("Matricula: %d\n" , aluno.matricula);
   printf("Notas informadas a seguir \n");
   printf("Nota 1: %lf\n" , aluno.prova1);
   printf("Nota 2: %lf\n" , aluno.prova2);
   printf("Media final: %lf" , media);
   return 0;
 }