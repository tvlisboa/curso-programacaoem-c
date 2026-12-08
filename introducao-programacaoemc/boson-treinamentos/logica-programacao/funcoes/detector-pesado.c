/**
 * Exemplo 1 - Procedimentos e rotinas
 */

 #include <stdio.h>
 #include <stdlib.h>

 int main(){

    int i;
    char nomeUsuario[100];
    char nomeMaisPesado[100];
    double pesoUsuario;
    double maisPesado;

    printf("************************* \n");
    printf("*  DETECTOR DE PESADOS  * \n");
    printf("*Maior peso informado: %.2lf\n * " , maisPesado);
    printf("************************* \n");

    /* le 5 usuarios */
    for ( i = 0 ; i< 5 ; i++){

        printf("Digite o nome do usuario: ");
        scanf("%s" , nomeUsuario);

        printf("Informe o peso do usuario: %s" , nomeUsuario);
        scanf("%lf" , &pesoUsuario);

        /* comparacao dos pesos */
        if(pesoUsuario > maisPesado){

            maisPesado = pesoUsuario;
            nomeMaisPesado == nomeUsuario;

        }

        system("cls");
        printf("************************* \n");
        printf("*  DETECTOR DE PESADOS  * \n");
        printf("*Maior peso informado: %.2lf\n * " , maisPesado);
        printf("************************* \n");

    }
    system("cls");
    printf("************************* \n");
    printf("*  DETECTOR DE PESADOS  * \n");
    printf("*Maior peso informado: %.2lf\n * " , maisPesado);
    printf("************************* \n");
    printf("Usuario mais pesado foi: %s com %.2lf\n KG" , nomeMaisPesado , maisPesado);
    system("pause");
    return 0;
 }