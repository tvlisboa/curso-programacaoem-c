/**
 * Aula 3 - Typedef com structs
 * Utilizacao de typedef com structs
 */

 #include <stdio.h>
 #include <stdlib.h>

 struct cadProdutos
 {
    char nome[100];
    char descricao[100];
    char codigo[15];
    double preco;
    int quantidade;
 };

 typedef struct cadProdutos novoProduto;

 int main(void){

    novoProduto produtos;

    double valorTotal = 0;

    /* entrada de dados */
    printf("******************** \n");
    printf(" CODIGO DO PRODUTO: ");
    fflush(stdin);
    gets(produtos.codigo);

    printf(" INFORME NOME DO PRODUTO: ");
    fflush(stdin);
    gets(produtos.nome);

    printf(" DESCRICAO DO PRODUTO: ");
    fflush(stdin);
    gets(produtos.descricao);

    /* saida de dados */
    printf("******************** \n");
    printf("Codigo do produto: %s\n" , produtos.codigo);
    printf("Nome do produto: %s\n" , produtos.nome);
    printf("Descricao do produto: %s\n" , produtos.descricao);

    return 0;

 }