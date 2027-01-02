/** Exemplo de funcao com retorno em  */

#include <stdio.h>
#include <stdlib.h>

/** funcao para somar dois numeros */
int soma(int a, int b)
{
    int resultado = a + b;
    return resultado;
}

int multiplicacao(int a, int b)
{
    int resultado = a * b;
    return resultado;
}

int main()
{

    printf("******************************** \n");
    printf("*   EXEMPLO FUNCAO - RETURN    * \n");

    /*
     * solicitar ao usuario dois numeros inteiros
     */

    int numero1;
    int numero2;

    printf("* INFORME DOIS NUMEROS A SEGUIR * \n");
    printf("* Numero 1: ");
    scanf("%d", &numero1);

    printf("* Numero 2: ");
    scanf("%d", &numero2);

    int total = soma(numero1, numero2);
    int total2 = multiplicacao(numero1, numero2);

    printf("*********************************** \n");
    printf("* NUMEROS INFORMADOS PELO USUARIO * \n");
    printf("* Numero 1: %d\n", numero1);
    printf("* Endereco de memoria do %d %x\n: ", numero1, &numero1);
    printf("* Numero 2: %d\n", numero2);
    printf("* Endereco de memoria do %d %x\n: ", numero2, &numero2);
    printf("* Total dos numeros informados: %d\n", total);
    printf("* Endreco em memoria: %x\n", &total);
    printf("* Multiplicacao dos numeros informados %d\n", total2);
    printf("* Endreco em memoria: %x\n", &total2);
    printf("*********************************** \n");
    return 0;
}