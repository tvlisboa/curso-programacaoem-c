/**
 * Exemplo 7 - Structs
 * Utilização de ENUMS dentro da linguagem c
 */

 #include <stdio.h>
 #include <stdlib.h>

 /* enum -> nome do enum + lista de identificadores + nome do identificador ou variavel */
 enum lista_de_valores{valor1 = 100, valor2 , valor3 = 10, valor4, valor5 = 1} listaValores;

 int main(){

    printf("******************************** \n");
    printf("* EXEMPLO DE USO DE ENUMS EM C * \n");
    printf("******************************** \n");

    printf("Valor do v1: %d\n" , valor1);       //0
    printf("Valor do v1: %d\n" , valor2);       //1
    printf("Valor do v1: %d\n" , valor3);       //2
    printf("Valor do v1: %d\n" , valor4);       //3
    printf("Valor do v1: %d\n" , valor5);       //4

    system("pause");
    system("cls");
    return 0;
 }