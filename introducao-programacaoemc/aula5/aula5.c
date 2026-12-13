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
    double soma; // utilizada para acumular os valores dentro do for
    int i;
    int saida = 1;

    printf("**************************** \n");
    printf("* AULA 5 - EXERCICIO NOTAS * \n");
    printf("**************************** \n");

    /* dados do aluno */
    printf("* INFORME A SEGUIR AS 4 NOTAS DOS ALUNOS * \n");

    do
    {

        /* reinicia a variavel para receber um novo dado de um novo aluno */
        soma = 0;

        for (i = 0; i < QTD_NOTAS; i++)
        {
            printf("Nota %d: ", i + 1);
            scanf("%lf", &notas[i]);

            while (notas[i] < 0 || notas[i] > 10)
            {
                printf("**************************** \n");
                printf("* DADOS INFORMADOS ESTAO INCORRETOS - TENTE NOVAMENTE * \n");

                printf("Nota %d: ", i + 1);
                scanf("%lf", &notas[i]);
            }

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

        printf("********************************* \n");
        printf("* DESEJA INFORMAR OUTRO ALUNO ? * \n");
        printf("** [1 - SIM] ou [0 -  NAO] \n");
        scanf("%d", &saida);
        printf("********************************* \n");
    } while (saida != 0);

    printf("********************************* \n");
    printf("*      ALGORITMO ENCERRADO      * \n");
    printf("*    OBRIGADO POR USAR NO APP   * \n");
    printf("********************************* \n");
    system("pause");
    return 0;
}