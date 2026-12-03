/**
 * Exercicio 1 
 * Cadastro de pessoal
 * Crie uma estrutura chamada Pessoa contendo os seguintes campos
 * - Nome (char)
 * - Idade (int)
 * - Altura (float)
 * No programa principal
 * 1. Declare uma variável utilizando a estrutura Pessoa
 * 2. Solicite ao usuário que informe os dados
 * 3. Armazene as informações nos respectivos campos
 * 4. Exiba todos os dados cadastrados
 * Objetivo: Aprender a declarar uma struct, criar uma variável e acessar seus campos.
 */

 #include <stdio.h>
 #include <stdlib.h>

 struct cadastro_pessoal
 {
    char nome[100];
    int idade;
    double altura;
    double peso;
 };
 

 struct cadastro_pessoal Pessoa;

 int main(){

    printf("************************************* \n");
    printf("* EXERCICIO 1 - CADASTRO DE PESSOAS * \n");
    printf("************************************* \n");

    printf("*  DIGITE AS INFORMACOES A SEGUIR  * \n");
    printf("Nome do usuario: ");
    fgets(Pessoa.nome , 100 , stdin);

    printf("Idade do usuario: ");
    scanf("%d" , &Pessoa.idade);

    printf("Altura do usuario: ");
    scanf("%lf" , &Pessoa.altura);

    printf("Peso do usuario: ");
    scanf("%lf" , &Pessoa.nome);

    printf("************************************* \n");
    printf("*   DADOS INFORMADOS PELO USUARIO   * \n");
    printf("Nome do usuario: %s\n" , Pessoa.nome);
    printf("Idade do usuario: %d\n" , Pessoa.idade);
    printf("Altura do usuario: %.2lf\n" , Pessoa.altura);
    printf("Altura do usuario: %.2lf\n" , Pessoa.peso);
    printf("************************************* \n");
    return 0;
 }
