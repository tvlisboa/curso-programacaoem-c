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

    printf("* CONTEUDO DO ENUM * \n");

    dias_da_semana = 9;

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