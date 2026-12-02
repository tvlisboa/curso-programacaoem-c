/**
 * Exercicio 2 - Utilização de ENUM e SWITCH-CASE
 */

 #include <stdio.h>
 #include <stdlib.h>

 enum dias_da_semana {DOMINGO , SEGUNDA , TERCA , QUARTA ,
                      QUINTA , SEXTA , SABADO} dias_da_semana;

int main(){

    printf("********************************* \n");
    printf("* EXERCICIO ENUMS E SWITCH-CASE * \n");
    printf("********************************* \n");

    printf("*            CONTEUDO DO ENUM          * \n");
    printf("* DIGITE UM NUMERO A SEGUIR ENTR 0 E 6 * \n");
    scanf("%d" , &dias_da_semana);

    while (dias_da_semana<0 || dias_da_semana > 7) {
        
        printf(" dados incorretos - tente novamente \n");
        printf("* DIGITE UM NUMERO A SEGUIR ENTR 0 E 6 * \n");
        scanf("%d" , &dias_da_semana);

    }

    switch (dias_da_semana)
    {
    case DOMINGO:

        printf("%d - DOMINGO" , DOMINGO);
        break;

    case SEGUNDA:

        printf("%d - SEGUNDA" , SEGUNDA);
        break;

    case TERCA:
        
        printf("%d - TERCA" , TERCA);
        break;
    
    case QUARTA:

        printf("%d - QUARTA" , QUARTA);
        break;

    case QUINTA:
        
        printf("%d - QUINTA" , QUINTA);
        break;
    case SEXTA:

        printf("%d - SEXTA" , SEXTA);
        break;

    case SABADO:

        printf("%d - SABADO" , SABADO);
        break;

    default:

        printf("************************************************** \n");
        printf("*  OPCAO INFORMADA E INVALIDA - TENTE NOVAMENTE  * \n");
        printf("************************************************** \n");
        break;
    }
    return 0;
}