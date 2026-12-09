/**
 * Exemplo 1 
 * Soma de dois valores
 * Solicite dois numeros ao usuario
 * e utilizando funcoes 
 * faca sua soma e mostre na tela
 */

 #include <stdio.h>
 #include <stdio.h>

 int somar(int n1 , int n2){

    return (n1 + n2);

 }

 int main(){

    int numero1, numero2;
    int resultado;
    int i;

    printf("********************************** \n");
    printf("* EXERCICIO 1 - SOMA DOS VALORES * \n");
    printf("********************************** \n");

    printf("DIGITE DOIS NUMEROS A SEGUIR \n");
    printf("Digite: ");
    scanf("%d" , &numero1);

    printf("Digite: ");
    scanf("%d" , &numero2);

    resultado = somar(numero1 , numero2);

    printf("********************************** \n");
    printf("* DADOS INFORMADOS PELO USUARIO  * \n");
    printf("* Numero 1: %d\n" , numero1);
    printf("* Numero 2: %d\n" , numero2);
    printf("* Soma: %d\n" , resultado);
    printf("********************************** \n");
    return 0;
 }
 