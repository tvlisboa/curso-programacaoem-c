/**
 * Exemplo de utilizacao com malloc
 * Solicita ao usuario o tamanho do vetor que quer informar
 */

#include <stdio.h>
#include <stdlib.h>

int main()
{

    /* ponteiro */
    int *diasMes;
    int qtdDias;
    int i;

    printf("******************** \n");
    printf("*  EXEMPLO MALLOC  * \n");
    printf("******************** \n");

    printf("Quantos dias tem o mes? ");
    scanf("%d", &qtdDias);

    while (qtdDias <= 0)
    {
        printf("Dados informados estao incorretos - por favor tente novamente! \n");
        printf("Quantos dias tem o mes? ");
        scanf("%d", &qtdDias);
    }

    /* reserva de espaco na memoria*/
    diasMes = (int *)malloc(qtdDias * sizeof(int));

    /** retorna null - caso nao consiga armazenar a memoria */
    if (diasMes == NULL)
    {
        printf("ERRO! Sem memoria \n");
        return 1;
    }

    /* utilizacao do vetor*/
    for (i = 0; i < qtdDias; i++)
    {

        diasMes[i] = i + 1;
    }

    for (i = 0; i < qtdDias; i++)
    {
        printf("Dia da semana %d\n", diasMes[i]);
    }

    /* limpa memoria e devolve espaco */
    free(diasMes);
    return 0;
}