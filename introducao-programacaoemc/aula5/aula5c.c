/**
 * Aula 5 - utilizacao de float
 * Solicite ao usuario 4 notas
 * Calcule sua media e mostre na tela
 * Nao aceite notas menores do que zero
 * E pergunte ao usuario se deseja informar outro aluno no final
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{

    double notas[4];
    double soma;
    double media;
    int saida = 1;
    int i;

    printf("********************************* \n");
    printf("*  SISTEMA DE MATRICULAS GERAL  * \n");
    printf("********************************* \n");

    printf("* INSIRA AS INFORMACOES DO ALUNO A SEGUIR * \n");
    printf("*                 DIGITE                  * \n");

    do
    {

        /* reinicia a variavel para receber um novo dado de um novo aluno */
        soma = 0;

        for (i = 0; i < 4; i++)
        {

            printf("Nota %d: ", i + 1);
            scanf("%lf", &notas[i]);

            while (notas[i] < 0 || notas[i] > 10)
            {
                printf("********************************* \n");
                printf("* DADOS INFORMADOS ESTAO INCORRETOS - TENTE NOVAMENTE \n*");

                printf("Nota %d: ", i + 1);
                scanf("%lf", &notas[i]);
            }

            soma = soma + notas[i];
        }

        media = soma / 4;

        if (media >= 7)
        {
            printf("Aluno informado está APROVADO - PARABENS ! \n");
            printf("Media final do aluno %.2lf\n", media);
            printf("\n");
        }

        if (media >= 5 && media < 7)
        {
            printf("Aluno informado está em RECUPERACAO - PRECISA ESTUDAR MAIS ! \n");
            printf("Media final do aluno %.2lf\n", media);
            printf("\n");
        }

        if (media < 5)
        {
            printf("Aluno informado está REPROVADO - NOS VEMOS ANO QUE VEM ! \n");
            printf("Media final do aluno %.2lf\n", media);
            printf("\n");
        }

        printf("********************************* \n");
        printf("* DESEJA INFORMAR OUTRO ALUNO ? * \n");
        printf("*      [1 - SIM] - [0 - NAO]    * \n");
        printf("********************************* \n");
        scanf("%d", &saida);
    } while (saida != 0);

    printf("********************************* \n");
    printf("*      ALGORITMO ENCERRADO      * \n");
    printf("*    OBRIGADO POR USAR NO APP   * \n");
    printf("********************************* \n");
    system("pause");
    return 0;
}
