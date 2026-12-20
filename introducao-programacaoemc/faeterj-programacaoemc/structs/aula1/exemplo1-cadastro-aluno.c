/**
 * Exemplo 1 - Utilizaçao de structs
 * Crie uma struct onde receba algumas inforcoes sobre um aluno
 * Como:
 * Nome
 * Idade
 * Matricula
 */

#include <stdio.h>
#include <stdlib.h>

struct cadastro_aluno
{
    char nome[100];
    char matricula[15];
    int idade;
    double notas[4];
};

struct cadastro_aluno alunos;

int main(void)
{

    int i;

    printf("****************************** \n");
    printf("* EXEMPLO 1 - CADASTRO ALUNO * \n");
    printf("****************************** \n");

    /* entrada de dados do aluno */
    printf("* DIGITE AS INFORMACOES DO ALUNO A SEGUIR * \n");
    printf("* Nome: ");
    fgets(alunos.nome, 100, stdin);

    printf("* Matricula: ");
    fgets(alunos.matricula, 15, stdin);

    getchar();

    printf("* Idade: ");
    scanf("%d", &alunos.idade);

    /* for pra rececber 4 notas*/
    printf("* DIGITE AS NOTAS DO ALUNO * \n");

    for (i = 0; i < 4; i++)
    {
        printf(" Digite a %d nota: ", i + 1);
        scanf("%lf", &alunos.notas[i]);
    }

    /* teste de saida de dados */
    printf("* DADOS INFORMADOS PELO USUARIO  * \n");
    printf("********************************** \n");
    printf("* Nome: %s", alunos.nome);
    printf("* Matricula: %s", alunos.matricula);
    printf("* Idade: %d\n", alunos.idade);
    printf("* Notas informadoas * \n");
    for (i = 0; i < 4; i++)
    {
        printf("Nota %d informada: %.2lf\n", i + 1, alunos.notas[i]);
    }

    return 0;
}