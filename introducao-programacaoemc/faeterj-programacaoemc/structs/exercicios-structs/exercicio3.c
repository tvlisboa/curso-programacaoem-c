/**
 * Exercicio 3 - Cadastro de Alunos
 * Crie uma estrutura chamada Aluno contendo:
 * - Nome (char);
 * - Matrícula (int);
 * - Nota (float).
 * Utilizando um vetor de structs, cadastre 5 alunos.
 * O programa deverá:
 * 1. Solicitar os dados dos cinco alunos.
 * 2. Armazenar as informações utilizando um for.
 * 3. Após o cadastro, percorrer novamente o vetor.
 * 4. Exibir os dados de todos os alunos.
 */

 #include <stdio.h>
 #include <stdlib.h>

/* funcao para limpar o buffer */
void limparBuffer()
{

    int c;
    while ((c = getchar()) != '\n' && c != EOF)
        ;
}

    struct cadastro_aluno{

        char nome[100];
        int matricula;
        double nota;

    };

    struct cadastro_aluno alunos[3];

 int main(){

    int i;

    printf("************************************* \n");
    printf("* EXERCICIO 3 - CADASTRO DE ALUNOS  * \n");
    printf("* INSRIA AS INFORMACOES DOS ALUNOS  * \n");
    printf("************************************* \n");

    /* dados dos alunos */
    for(i=0 ; i < 3 ; i++){

        printf("Nome do aluno %d: " , i+1);
        fflush(stdin);
        fgets(alunos[i].nome , 100 , stdin);

        limparBuffer(); 

        printf("Matricula: ");
        scanf("%d" , &alunos[i].matricula);

        printf("Nota: ");
        scanf("%lf" , &alunos[i].nota);

        limparBuffer();

    }

    /* percorrer o vetor */
    for(i=0; i<3; i++){

        printf("Nome do aluno: %s" , alunos[i].nome);
        printf("Matricula do aluno: %d\n" , alunos[i].matricula);
        printf("Nota do aluno %.2lf\n" , alunos[i].nota);

    }

    system("pause");
    system("cls");
    return 0;
 }