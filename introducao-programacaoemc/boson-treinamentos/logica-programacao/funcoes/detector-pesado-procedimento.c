/**
 * Exemplo 2 
 * Converta o exercicio anterior para a utilizacao de procedimentos
 */

 #include <stdio.h>
 #include <stdlib.h>

    int i;
    char nomeUsuario[100];
    char nomeMaisPesado[100];
    double pesoUsuario;
    double maisPesado;

 /* procedimento */
 void topo(){

    system("cls");
    printf("************************* \n");
    printf("*  DETECTOR DE PESADOS  * \n");
    printf("*USUARIO MAIS PESADO: %c\n* " , nomeMaisPesado);
    printf("* MAIOR PESO INFORMADO: %.2lf\n *" , maisPesado);
    printf("************************* \n");

 }

 int main(){

    topo();

    for( i = 0 ; i < 3 ; i++){

        printf("Digite o nome do usuario: ");
        scanf("%s" , nomeUsuario);

        printf("Digite o peso do usuario: ");
        scanf("%lf" , &pesoUsuario);

        /* comparacao dos pesos */
        if(pesoUsuario > maisPesado){

            maisPesado = pesoUsuario;
            nomeMaisPesado == nomeUsuario;

        }

        topo();

    }
    
    topo();
    return 0;
 }