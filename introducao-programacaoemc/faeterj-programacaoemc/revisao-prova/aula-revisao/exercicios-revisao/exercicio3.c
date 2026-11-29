/**
 * Exercicio 3
 * Uma central de meteorologia anota diaramente a temperatura media da cidade
 * Faca um algoritmo em C para ler cada temperatura do mes de setembro
 * E informe na tela a maior temperatura e qual dia ela ocorreu
 * Saida "A maior temperatura ocorreu no dia 22 e foi de 35 graus"
 */

#include <stdio.h>
#include <ctype.h>

/* constante com os dias do mes ja definidos */
#define DIAS 5

int main(void)
{
    double temperaturas[DIAS];
    double maiorTemperatura = 0;
    int diaMaior;
    int qtdTemperatura;
    int i;

    printf("****************************** \n");
    printf("* EXERCICIO 3 - TEMPERATURAS * \n");
    printf("*  CENTRAL DE MONITORAMENTO  * \n");
    printf("****************************** \n");

    printf("Informe as temperaturas diarias do mes de setembro: \n");

    for (i = 0; i < DIAS; i++)
    {
        printf("Informe a %d º temperatura:", i + 1);
        scanf("%lf", &temperaturas[i]);
    }

    /* maior temperatura - sempre na primeira entrada do vetor */
    maiorTemperatura = temperaturas[0];
    diaMaior = 1;

    /* descobrir qual maior temperatura informada e guardar */
    for (i = 1; i < DIAS; i++)
    {
        if (temperaturas[i] > maiorTemperatura)
        {
            maiorTemperatura = temperaturas[i];
            diaMaior = i + 1;
        }
    }

    /* quantas vezes apareceu essa temperatura*/
    for (i = 0; i < DIAS; i++)
    {
        if (temperaturas[i] == maiorTemperatura)
        {
            qtdTemperatura++;
        }
    }

    /* teste de saida de dados */
    printf("****************************** \n");
    printf("Maior temperatura informada: %.2lf ºC e ocorreu no dia: %d\n", maiorTemperatura, diaMaior);
    printf("Temperatura %.2lf ºC foi medida %d vezes no mes de setembro.\n", maiorTemperatura, qtdTemperatura);
    return 0;
}