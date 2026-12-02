/**
 * Exemplo 1 - Utilização de structs
 */

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

/* tipo de dados */
    struct cadastro_perfumes
    {
        char nomePerfume[100];
        char codPerfume[100];
        int qtdPerfume;
        double valorPerfume;
        double tamanhoPerfume;
    };

    /* funcao para conversao uppercase */
    void conversaoUppercae(char *str){

        for(int i = 0 ; str[i] != '\0' ; i++){

            str[i] = toupper((unsigned char)str[i]);
        }

    }

    struct cadastro_perfumes perfumes;

int main(void)
{

    printf("****************************************** \n");
    printf("********** CADASTRO DE PRODUTOS ********** \n");
    printf("****************************************** \n");

    printf("* Insira as informacoes do produto a seguir * \n");
    printf("Nome do perfume: ");
    fgets(perfumes.nomePerfume, 100, stdin);

    printf("Codigo:");
    fgets(perfumes.codPerfume, 50 , stdin);

    printf("Valor: ");
    scanf("%lf", &perfumes.valorPerfume);

    printf("Tamanho do frasco: ");
    scanf("%lf", &perfumes.tamanhoPerfume);

    printf("Quantidade: ");
    scanf("%d", &perfumes.qtdPerfume);

    /* converte as saidas para uppercase */
    conversaoUppercae(perfumes.nomePerfume);
    conversaoUppercae(perfumes.codPerfume);

    printf("****************************************** \n");
    printf("*********  PRODUTOS INFORMADOS  ********** \n");
    printf("Nome do perfume: %s", perfumes.nomePerfume);
    printf("Codigo:%s", perfumes.codPerfume);
    printf("Valor: %.2lf\n", perfumes.valorPerfume);
    printf("Tamanho: %.2lf\n", perfumes.tamanhoPerfume);
    printf("Quantidade: %d\n", perfumes.qtdPerfume);
    printf("****************************************** \n");
    return 0;
}
