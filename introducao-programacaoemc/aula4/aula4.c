/* utilizacao da variavel int - numeros inteiros*/

/*
 * solicite ao usuario a sua idade
 * e verifique se e menor ou maior de idade
 * mostre na tela as informacoes
 */

#include <stdio.h>
#include <stdlib.h>

int main()
{

    int age;

    printf("**************************************** \n");
    printf("*   AULA 4 - UTILIZACAO DO IF && ELSE  * \n");
    printf("**************************************** \n");
    printf("Informe a sua idade: \n");
    scanf("%d", &age);

    while (age <= 0)
    {
        printf("Dados informados estão incorretos - tente novamente \n");
        printf("Informe a sua idade: \n");
        scanf("%d", &age);
    }

    /* estrutura de decisao */
    if (age >= 18)
    {
        system("clear");
        printf("**************************************** \n");
        printf("Idade do usuario : %d\n", age);
        printf("O usuario informado e maior de idade \n");
        printf("**************************************** \n");
    }
    if (age < 18)
    {
        system("clear");
        printf("**************************************** \n");
        printf("Idade do usuario : %d\n", age);
        printf("O usuario informado e menor de idade \n");
        printf("**************************************** \n");
    }

    system("pause");
    return 0;
}