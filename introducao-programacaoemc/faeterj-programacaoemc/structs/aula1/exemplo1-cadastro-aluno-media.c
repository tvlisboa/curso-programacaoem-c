/**
 * Exemplo 1 - Utilizaçao de structs
 * Crie uma struct onde receba algumas informacoes sobre um aluno - como:
 * Nome:
 * Idade:
 * Matricula:
 * Materia:
 * Notas:
 * Calcule sua media.
 */

#include <stdio.h>
#include <stdlib.h>

/* struct de informacoes do aluno */
struct cadastroAluno
{
    char nome[100];
    char materia[100];
    char matricula[15];
    int idade;
    double notas[4];
};

/* utilizacao da struct */
struct cadastroAluno dadosCadastrais;

int main()
{

    int i;
    double soma = 0;
    double media;

    printf("************************* \n");
    printf("* EXERCICIO 1 - STRUCTS * \n");
    printf("************************* \n");

    printf(" * DIGITE AS INFORMAÇÕES DO ALUNO A SEGUIR * \n");
    printf("* Nome: ");
    fgets(dadosCadastrais.nome, 100, stdin);

    printf("* Materia: ");
    fgets(dadosCadastrais.materia, 100, stdin);

    printf("* Matricula: ");
    fgets(dadosCadastrais.matricula, 15, stdin);

    getchar();

    printf("* Idade: ");
    scanf("%d", &dadosCadastrais.idade);

    /* for para entrada de 4 notas validas */
    printf("* INFORME AS 4 NOTAS A SEGUIR *");

    do
    {
        printf("Dados informados estao incorretos, por favor tente novamente \n");

        for (i = 0; i < 4; i++)
        {
            printf("Digite %d informada %.2lf\n", i + 1, dadosCadastrais.notas[i]);

            soma = soma + dadosCadastrais.notas[i];
        }

    } while (dadosCadastrais.notas[i] < 0 || dadosCadastrais.notas[i] > 10);

    media = soma / 4;

    /* verificar se aluno informado esta - aprovado >= 7
       em recuperaco >=5
       ou reprovado < 5;
    */

    /* teste de saida de dados*/
    printf("********************************* \n");
    printf("* DADOS INFORMADOS PELO USUARIO * \n");
    printf("* Nome do aluno: %s", dadosCadastrais.nome);
    printf("* Materia: %s", dadosCadastrais.materia);
    printf("* Matricula: %s", dadosCadastrais.matricula);
    printf("* Idade: %d\n", dadosCadastrais.idade);
    printf("* Notas informadas * \n");
    for (i = 0; i < 4; i++)
    {
        printf("Nota %d informada pelo usuario: %.2lf\n", i + i, dadosCadastrais.notas[i]);
    }
    printf("********************************* \n");

    return 0;
}