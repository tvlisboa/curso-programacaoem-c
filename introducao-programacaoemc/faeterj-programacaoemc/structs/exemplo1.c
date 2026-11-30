/**
 * Exemplo 1 - Utilização de structs
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{

    /* tipo de dados */
    struct cadastro_perfumes
    {
        char nomePerfume[100];
        int codPerfume;
        int qtdPerfume;
        double valorPerfume;
        double tamanhoPerfume;
    };

    struct cadastro_perfumes perfumes;

    printf("****************************************** \n");
    printf("********** CADASTRO DE PRODUTOS ********** \n");
    printf("****************************************** \n");

    printf("* Insira as informações do produto a seguir * \n");
    printf("Nome do perfume: ");
    fgets(perfumes.nomePerfume, 100, stdin);

    printf("Codigo:");
    scanf("%d", &perfumes.codPerfume);

    printf("Valor: ");
    scanf("%lf", &perfumes.valorPerfume);

    printf("Tamanho do frasco: ");
    scanf("%lf", &perfumes.tamanhoPerfume);

    printf("Quantidade: ");
    scanf("%d", &perfumes.qtdPerfume);

    printf("****************************************** \n");
    printf("*********  PRODUTOS INFORMADOS  ********** \n");
    printf("Nome do perfume: %s\n", perfumes.nomePerfume);
    printf("Codigo: %d\n", perfumes.codPerfume);
    printf("Valor: %.2lf\n", perfumes.valorPerfume);
    printf("Tamanho: %.2lf\n", perfumes.tamanhoPerfume);
    printf("Quantidade: %d\n", perfumes.qtdPerfume);
    printf("****************************************** \n");
    return 0;
}
