/**
 * Aula 3 - Utilizacao de typedef
 * A utilização do typedef serve para redefinir um tipo de dados
 * podemos depois fazer a declaracao da variavel - utilizando o alias que foi
 * determinado anteriormente
 * 
 * Solicite ao usuario 4 notas
 * Utilizando typedef - altere seus tipos
 * Faca sua media e mostre na tela
 * Media acima de 7 = aprovado
 * Media acima de 5 = em recuperacao
 * Abaixo reprovado
 * Nao aceite notas maiores 10 ou menores do zero
 */

 #include <stdio.h>
 #include <stdlib.h>
 
 int main(void){

    typedef double notas;
    typedef double media;
    typedef int contador;
    typedef double total;

    /* declaracao das variaveis*/
    notas nota[4];
    media mediaFinal;
    contador i;
    total soma = 0;

    printf("********************************* \n");
    printf("*   AULA 3 - EXEMPLO TYPEDEF    * \n");
    printf("********************************* \n");

    printf("*  DIGITE AS 4 NOTAS A SEGUIR  * \n");

    for(i = 0 ; i < 4 ; i++){

        printf("Digite a %d nota: " , i + 1);
        scanf("%lf" , &nota[i]);

        while(nota[i] < 0 || nota[i] > 10){

        }

        soma = soma + nota[i];

    }

    mediaFinal = soma / 4;


    return 0;
 }