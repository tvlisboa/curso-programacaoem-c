/*
 * solicite ao usuario para entrar com 4 notas
 * calcule a sua media
 * e utilize if - else para
 * media >=7 aprovado
 * media <7 reprovado
 */

#include <stdio.h>
#include <stdlib.h>

/* CONSTANTE PRE DEFINIDA */
#define QTD_NOTAS 4

int main(void)
{

    double notas[QTD_NOTAS];
    double media;
    double soma = 0; // utilizada para acumular os valores dentro do for
    int i;

    printf("**************************** \n");
    printf("* AULA 5 - EXERCICIO NOTAS * \n");
    printf("**************************** \n");

    /* dados do aluno */
    printf("* INFORME A SEGUIR AS 4 NOTAS DOS ALUNOS * \n");

    for (i = 0; i < QTD_NOTAS; i++)
    {
        printf("Nota %d: ", i + 1);
        scanf("%lf", &notas[i]);

        soma = soma + notas[i];
    }

    media = soma / QTD_NOTAS;

    /* verificar a media - aprovado - recuperacao ou reprovado */
    if (media >= 7)
    {
        printf("\nAluno aprovado - Parabens! \n");
        printf("Media final: %.2f", media);
        printf("\n");
    }
    else if (media >= 5)
    {
        printf("Aluno em recuperacao - Precisa estudar mais. \n");
        printf("Media final: %.2f", media);
        printf("\n");
    }
    else
    {
        printf("Aluno em reprovado - Nos vemos ano que vem , precisa melhorar. \n");
        printf("Media final: %.2f", media);
        printf("\n");
    }

    system("pause");
    return 0;
}