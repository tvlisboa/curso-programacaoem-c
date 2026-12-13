/**
 * Solicite 4 notas do aluno
 * E faca o calculo da sua media
 * Utilizando if else
 * Media >= 7 = Aprovado
 * Media >= 5 = Recuperacao
 * Abaixo = Reprovado
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{

    double n1, n2, n3, n4;
    double soma, media;

    printf("******************************* \n");
    printf("* EXERCICIO 1 - LOGICA BASICA * \n");
    printf("******************************* \n");
    printf("* DIGITE A SEGUIR AS NOTAS DO ALUNO * \n");

    printf("NOTA 1: ");
    scanf("%lf", &n1);

    printf("NOTA 2: ");
    scanf("%lf", &n2);

    printf("NOTA 3: ");
    scanf("%lf", &n3);

    printf("NOTA 4: ");
    scanf("%lf", &n4);

    soma = (n1 + n2 + n3 + n4);
    media = (soma) / 4;

    if (media >= 7)
    {
        printf("Aluno informado está aprovado ! \n");
        printf("Media final: %.2lf\n", media);
        system("pause");
    }
    else if (media >= 5)
    {
        printf("Aluno informado está em recuperacao ! \n");
        printf("Media final: %.2lf\n", media);
        system("pause");
    }
    else
    {
        printf("Aluno informado está reprovado ! \n");
        printf("Media final: %.2lf\n", media);
        system("pause");
    }

    system("pause");
    return 0;
}