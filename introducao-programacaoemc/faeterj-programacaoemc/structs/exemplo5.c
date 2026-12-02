/**
 * Exemplo 5 - Structs
 * Utilizacao de Typedef com structs
 */

#include <stdio.h>
#include <stdlib.h>

typedef double nota;
typedef int inteiro;
typedef char texto;

struct tipo_Aluno
{
  texto nome[100];
  inteiro matricula;
  nota prova1;
  nota prova2;
  nota prova3;
  nota prova4;
};

/* redefini a strcut para ser chamada como tpaluno*/
typedef struct tipo_Aluno tpAluno;

int main(void)
{

  printf("*************************************** \n");
  printf("***** EXEMPLO 5 - TYPEOF STRUCTS ****** \n");
  printf("*************************************** \n");

  tpAluno aluno;
  nota media = 0;

  printf("* Informe os dados dos alunos a seguir * \n");
  printf("Matricula: ");
  scanf("%d", &aluno.matricula);

  printf("Nome: ");
  scanf("%s", aluno.nome);

  /* notas para calculo da media */
  printf("* Digite as notas * \n");
  printf("Nota 1: ");
  scanf("%lf", &aluno.prova1);

  printf("Nota 2: ");
  scanf("%lf", &aluno.prova2);

  printf("Nota 3: ");
  scanf("%lf", &aluno.prova3);

  printf("Nota 4: ");
  scanf("%lf", &aluno.prova4);

  /* calculo da media do aluno */
  media = (aluno.prova1 + aluno.prova2 + aluno.prova3 + aluno.prova4) / 4;

  /* validacao para aprovacao
  media >= 7 -- Aprovado
  media >= 5 -- Recupracao
  media <5 -- Reprovado*/

  if (media >= 7)
  {
    printf("Aluno informado %s\n está aprovado - PARABENS!", aluno.nome, media);
  }
  else if (media >= 5)
  {
    printf("Aluno informado %s\n está em recuperacao - PRECISA ESTUDAR MAIS!", aluno.nome, media);
  }
  else
  {
    printf("Aluno informado %s\n está reprovado - BURRAO!", aluno.nome, media);
  }

  printf("Matricula: %d\n", aluno.matricula);
  printf("Nome do aluno: %s\n" , aluno.nome);
  printf("Notas informadas a seguir \n");
  printf("Nota 1: %lf\n", aluno.prova1);
  printf("Nota 2: %lf\n", aluno.prova2);
  printf("Nota 3: %lf\n", aluno.prova3);
  printf("Nota 4: %lf\n", aluno.prova4);
  printf("Media final: %lf", media);
  return 0;
}