/**
 * Exemplo 3 - Listagem de turma
 * Solicite o nome de 5 alunos
 * Solicite tambem suas 4 notas
 * Calcule a sua media
 */

 #include <stdio.h>
 #include <stdlib.h>


 int main(){

    char nomeAlunos[4][100];
    double notas1[4];
    double notas2[4];
    double media[4];
    double mediaTurma;
    double somaMedia;
    int totMedia = 0;
    int i;

    printf("**************************** \n");
    printf("* EXERCICIO - NOTAS ALUNOS * \n");
    printf("**************************** \n");

    printf("*  Insira as informacoes dos alunos a seguir  * \n");

    for(i = 0 ; i < 4 ; i++){

        printf("Nome %d: " , i+1);
        scanf(" %99[^\n]" , nomeAlunos[i]);

        printf("Informe as notas a seguir \n");
        printf("Primeira Nota: ");
        scanf("%lf" , &notas1[i]);

        printf("Segunda Nota: ");
        scanf("%lf" , &notas2[i]);
        system("cls");

        media[i] = (notas1[i] + notas2[i]) / 2;
        somaMedia = somaMedia + media[i];

    }

    mediaTurma = (somaMedia / 4);

    system("cls");
    printf("********************************** \n");
    printf("*   LISTA DE ALUNOS INFORMADOS   * \n");
    printf("********************************** \n");

    for(i = 0 ; i < 4 ; i++){

        printf("Nome: %s ficou a media final %.2lf\n" , nomeAlunos[i] , media[i]);

        if(media[i] > mediaTurma){

            totMedia++;

        }
    }

    printf("Media da turma: %.2lf \n" , mediaTurma);
    printf("Total de alunos acima da media: %d" , totMedia);
    return 0;
 }