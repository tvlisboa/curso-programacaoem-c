/**
 * Exemplo de vetores com notas
 */

 #include <stdio.h>
 #include <stdlib.h>

 int main(){

    double notas[5] = {8.0 , 6.5 , 9.4, 6.0 , 7.0};
    int i;

    printf("************************* \n");
    printf("*   EXEMPLO - VETORES   * \n");

    for(i = 0 ; i <5 ; i++){

        printf("Notas [%d] =: %.2lf\n" , i , notas[i]);

    }


    system("pause");
    system("clear");
    return 0;
 }