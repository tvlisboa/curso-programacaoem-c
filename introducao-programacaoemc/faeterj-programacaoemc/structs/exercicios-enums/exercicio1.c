/**
 * Exercicio 1 - Utilizando enums
 */

 #include <stdio.h>
 #include <stdlib.h>

 enum dias_da_semana{Domingo = 2000, 
    Segunda, Terca , 
    Quarta, Quinta , 
    Sexta , Sabado } diasDaSemana;

 int main(){

    printf("************************* \n");
    printf("*   EXERCICIO - ENUMS   * \n");
    printf("************************* \n");

    printf("* CONTEUDO ENUM * \n");
    printf(" %d\n %d\n %d\n %d\n %d\n %d\n %d\n" , Domingo, Segunda , Terca, Quarta , Quinta, Sexta , Sabado , Domingo);
    
    /* trabalhando com enums e for - o for identifica que o inicio é 1 e o final é 7 */
    for( diasDaSemana = Domingo ; diasDaSemana <= Sabado ; diasDaSemana++){

        printf("Conteudo do enum incrementando: %d\n" , diasDaSemana);
    }

    system("pause");
    system("cls");
    printf("Iniciando contagem \n");

    for(diasDaSemana = Sabado ; diasDaSemana >= Domingo ; diasDaSemana--){

        printf("Conteudo do enum decrementando: %d\n" , diasDaSemana);

    }

    printf("Fim da execucao \n");
    return 0;
 }