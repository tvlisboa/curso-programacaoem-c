/**
 * Exercicio 2 - Cadastro de Produto
 * Crie uma estrutura chamada Produto contendo:
 * - Código (int)
 * - Nome (char)
 * - Preço (float)
 * - Quantidade em estoque (int)
 * O programa deverá:
 * 1. Cadastrar um produto.
 * 2. Exibir todas as informações.
 * 3. Calcular o valor total do estoque daquele produto.
 * Fórmula:\[Total = Preço \times Quantidade\]
 */

 #include <stdio.h>
 #include <stdlib.h>

 struct cadastro_Produto
 {
    char nome[100];
    char codigo[100];
    int quantidade;
    double preco;
    double valorTotal;
 };
 
 struct cadastro_Produto Produto;

 int main(){

    printf("************************************* \n");
    printf("* EXERCICIO 2 - CADASTRO DE PRODUTO * \n");
    printf("************************************* \n");

    printf("***   PREENCHA OS CAMPOS ABAIXO   *** \n");
    printf("CODIGO DO PRODUTO: ");
    fgets(Produto.codigo , 100 , stdin);

    printf("NOME DO PRODUTO: ");
    fgets(Produto.nome, 100 , stdin);

    printf("Preco: ");
    scanf("%lf" , &Produto.preco);

    printf("Quantidade: ");
    scanf("%d" , &Produto.quantidade);

    /* calcular valor total em estoque*/
    Produto.valorTotal = (Produto.preco * Produto.quantidade);

    printf("************************************* \n");
    printf("*         ENTRADA DE ESTOQUE        * \n");
    printf("CODIGO DO PRODUTO: %s\n" , Produto.codigo);
    printf("PRODUTO: %s\n" , Produto.nome);
    printf("PRECO: %.2lf\n" , Produto.preco);
    printf("QUANTIDADE: %d\n" , Produto.quantidade);
    printf("VALOR TOTAL %.2lf\n" , Produto.valorTotal);
    printf("************************************* \n");
    return 0;
 }