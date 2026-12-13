/**
 * Utilização da variavel idade
 * Calcule a idade do usuario a seguir
 * Solicite ao usuario ano de nascimento - ano atual
 * Calcule sua idade e verifique na tela
 * Se for maior de 60 anos - idoso
 * Se for maior de 18 anos - adulto
 * Se for maior de 16 anos adolescente
 * Caso ao contrario crianca
 * Nao aceite ano de nascimento ser maior do ano atual
 * Mostre as informações na tela
 */

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int anoNascimento;
    int anoAtual;
    int idade;
    int saida = 1;

    printf("************************************* \n");
    printf("*   EXERCICIO  CALCULADORA  IDADE   * \n");
    printf("************************************* \n");
    printf("*        PARA SAIR - APERTE 0       * \n");

    do
    {

        printf("* INSIRA OS DADOS DO USUARIO ABAIXO * \n");
        printf("* Ano de nascimento : ");
        scanf("%d", &anoNascimento);

        printf("* Ano atual : ");
        scanf("%d", &anoAtual);

        /* valida - nao aceitar dados de ano atual menor que o ano de nascimento */
        while (anoAtual < anoNascimento)
        {
            printf("Dados informados estao incorretos - tente novamente \n");

            printf("* Ano de nascimento : ");
            scanf("%d", &anoNascimento);

            printf("* Ano atual : ");
            scanf("%d", &anoAtual);
        }

        idade = anoAtual - anoNascimento;

        if (idade >= 60)
        {
            printf("* Dados informados pelo usuario *\n");
            printf("* Ano de nascimento: %d\n", anoNascimento);
            printf("* Ano atual: %d\n", anoAtual);
            printf("* Idade: %d\n", idade);
            printf("* Faixa etária - Idoso * \n");
        }

        else if (idade >= 18)
        {
            printf("* Dados informados pelo usuario *\n");
            printf("* Ano de nascimento: %d\n", anoNascimento);
            printf("* Ano atual: %d\n", anoAtual);
            printf("* Idade: %d\n", idade);
            printf("* Faixa etária - Adulto * \n");
        }

        else if (idade >= 16)
        {
            printf("* Dados informados pelo usuario *\n");
            printf("* Ano de nascimento: %d\n", anoNascimento);
            printf("* Ano atual: %d\n", anoAtual);
            printf("* Idade: %d\n", idade);
            printf("* Faixa etária - Adolescente * \n");
        }

        else
        {
            printf("* Dados informados pelo usuario *\n");
            printf("* Ano de nascimento: %d\n", anoNascimento);
            printf("* Ano atual: %d\n", anoAtual);
            printf("* Idade: %d\n", idade);
            printf("* Faixa etária - Crianca * \n");
        }

        printf("Deseja continuar ? [1 - SIM / 0 - NAO]: ");
        scanf("%d", &saida);
    } while (saida != 0);

    printf("************************************* \n");
    printf("*  OBRIGADO POR UTILIZAR NOSSO APP  * \n");
    printf("*      ENCERRANDO - ALGORITMO       * \n");
    printf("************************************* \n");
    system("pause");
    return 0;
}
