/**
 * Exemplo 3 - Solicite um numero ao usuario
 * e verifique se e positivo - negativo ou neutro
 */

#include <stdio.h>
#include <stdlib.h>

char positivoNegativoNeutro(int n1){

    if(n1 > 0){

        printf("Numero informado %d é positivo" , n1);

    }else if (n1 == 0){

        printf("Numero informado %d é neutro" , n1);

    }else{

        printf("Numero informado %d é negativo" , n1);

    }


}

int main(){

    int numero1;
    int resultado;

    printf("********************************************* \n");
    printf("* EXEMPLO 3 - NEGATIVO - POSITIVO OU NEUTRO * \n");
    printf("********************************************* \n");

    printf("Digite o numero a seguir: ");
    scanf("%d" , &numero1);

    resultado = positivoNegativoNeutro(numero1);

    printf("%d\n" , resultado);
    system("pause");
    return 0;
}