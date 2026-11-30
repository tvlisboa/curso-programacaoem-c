/**
 * Exemplo 5
 * Solicite ao usuario quantos alunos irão ser informados
 * Após armazene seus nomes em um vetor
 * Solicite suas 4 notas
 * Calcule sua  final
 * Mostre na tela as seguintes informacoes
 * Aluno aprovado >= 7
 * Aluno em recuperacao >=5
 * Aluno reprovado <5
 * Nao aceite notas menores que zero ou maiores que 10
 * Calcule a media da turma e mostre quais alunos estao acima da media em ordem crescente
 * E armazene os dados em vetores
 */


 #include <stdio.h>
 #include <stdlib.h>

 int main(){

    int quantidade;
    
    printf("Informe a quantidade de alunos: ");
    scanf("%d" , &quantidade);

        char nomeAlunos[quantidade][100];
        double notas1[4];
        double notas2[4];
        double notas3[4];
        double notas4[4];
        double media[4];
        int i;

    printf("************************************** \n");
    printf("*     EXEMPLO 5 - NOTAS ESCOLARES    * \n");
    printf("************************************** \n");

    /* vetor recebe a quantidade de alunos da sala */
    int qtdAlunos[quantidade];

    printf("******************** \n");
    printf("Insira as informacoes e as notas dos alunos");

    for(i = 0 ; i<quantidade ; i++){

        printf("Nome do aluno: ");
        scanf(" %99[^\n]" ,nomeAlunos[i]);

        /* notas alunos */
        printf("Primeira nota: ");
        scanf("%lf" , &notas1[i]);

        printf("Segunda nota: ");
        scanf("%lf" , &notas2[i]);

        printf("Terceira nota: ");
        scanf("%lf" , &notas3[i]);

        printf("Terceira nota: ");
        scanf("%lf" , &notas4[i]);

    }







    system("pause");
    system("clear");
    return 0;
 }