
/*
 * solicite as informacoes do usuario
 * Nome - Ano de Nascimento - Ano atual
 * Calcule a idade do usuario
 * E usando a estrutura if-else
 * Mostre na tela
 * Acima de 65 anos - Idoso
 * Entre 21 e 65 anos - Adulto
 * Entre 18 e 21 - Adolescente
 * Abaixo de 18 - Crianca
 */

/* opcoes como - printf and scanf */
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char const *argv[])
{
    char name[50];
    int anoNascimento;
    int anoAtual;
    int idadeUsuario;
    int saida = 1;

    /* entrada de dados do usuario */
    printf("********************************************* \n");
    printf("*      EXERCICIO  -  IDADE DOS USUARIO      * \n");
    printf("********************************************* \n");

    do
    {

        printf("Entre com as informaçoes do usuario a seguir: \n");
        printf("Nome do usuario: ");
        scanf("%49s", name);

        /* nao aceita o ano de nascimento - ser maior que o ano atual */
        printf("Ano de nascimento: ");
        scanf("%d", &anoNascimento);

        printf("Ano atual: ");
        scanf("%d", &anoAtual);

        /* validacao - nao aceita ano maior que ano atual*/
        while (anoAtual < anoNascimento)
        {
            printf("Dados informados são inválidos - tente novamente! \n");

            printf("Ano de nascimento: ");
            scanf("%d", &anoNascimento);

            printf("Ano atual: ");
            scanf("%d", &anoAtual);
        }

        idadeUsuario = (anoAtual - anoNascimento);

        if (idadeUsuario >= 65)
        {
            /* saida de dados do usuario */
            printf("************************* \n");
            printf("*    DADOS DO USUARIO   * \n");
            printf("Nome: %s\n", name);
            printf("Ano de nascimento: %d\n", anoNascimento);
            printf("Ano atual: %d\n", anoAtual);
            printf("Idade: %d\n", idadeUsuario);
            printf("Classificacao:  Idoso\n");
        }

        else if (idadeUsuario >= 21)
        {
            printf("************************* \n");
            printf("*    DADOS DO USUARIO   * \n");
            printf("Nome: %s\n", name);
            printf("Ano de nascimento: %d\n", anoNascimento);
            printf("Ano atual: %d\n", anoAtual);
            printf("Idade: %d\n", idadeUsuario);
            printf("Classificacao:  Adulto\n");
        }

        else if (idadeUsuario >= 18)
        {
            printf("************************* \n");
            printf("*    DADOS DO USUARIO   * \n");
            printf("Nome: %s\n", name);
            printf("Ano de nascimento: %d\n", anoNascimento);
            printf("Ano atual: %d\n", anoAtual);
            printf("Idade: %d\n", idadeUsuario);
            printf("Classificacao: Adolescente\n");
        }
        else

        {
            printf("************************* \n");
            printf("*    DADOS DO USUARIO   * \n");
            printf("Nome: %s\n", name);
            printf("Ano de nascimento: %d\n", anoNascimento);
            printf("Ano atual: %d\n", anoAtual);
            printf("Idade: %d\n", idadeUsuario);
            printf("Classificacao: Crianca\n");
        }

        printf("Deseja informar outro usuario ? [1 - SIM ] - [0 - NAO]");
        scanf("%d", &saida);

    } while (saida != 0);

    system("pause");
    system("clear");
    return 0;
}
