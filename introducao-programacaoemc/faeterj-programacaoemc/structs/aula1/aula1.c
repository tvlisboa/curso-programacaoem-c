/**
 * Aula 1 - Structs em C
 * Crie uma struct que receba os dados de um produto
 * Codigo
 * Nome do produto 
 * Quantidade
 * Valor
 * Descricao
 * Mostre as informacoes na tela
 */

 #include <stdio.h>
 #include <stdlib.h>

 int main (){

    struct cadastroProdutos
    {
        int codigoProduto;
        int quantidade;
        char nomeProduto[100];
        char descricaoProduto[1000];
        double valorProduto;
    };

    struct cadastroProdutos produtos;

    printf("************************* \n");
    printf("* EXERCICIO 1 - STRUCTS * \n");
    printf("************************* \n");

    printf("************************* \n");
    printf("* CADASTRO DE PRODUTOS  * \n");

    printf("* INSIRA AS INFORMACOES A SEGUIR * \n");
    printf("* CODIGO: ");
    scanf("%d" , &produtos.codigoProduto);

    getchar();

    printf("* NOME: ");
    fgets(produtos.nomeProduto , 100 , stdin);

    printf("* DESCRICAO: ");
    fgets(produtos.descricaoProduto , 1000 , stdin);

    printf("* QUANTIDADE: ");
    scanf("%d" , &produtos.quantidade);

    printf("* PRECO: \n");
    scanf("%lf" , &produtos.valorProduto);

    printf("************************* \n");
    printf("*   DADOS INFORMADOS    * \n");
    printf("* COD: %d\n" , produtos.codigoProduto);
    printf("* NOME: %s\n" , produtos.nomeProduto);
    printf("* DESCICAO: %s\n" , produtos.descricaoProduto);
    printf("* QUANTIDADE: %d\n" , produtos.quantidade);
    printf("* PRECO: %.2lf\n" , produtos.valorProduto);
    printf("************************* \n");
    system("pause");
    system("clear");
    return 0;
 }