/**
 * Exemplo 3 - Structs
 * Criação de uma Structs com os dados de um funcionario
 */

 #include <stdio.h>
 #include <stdlib.h>

 int main(){

    struct ficha_funcionario
    {
        char nome[100];
        int codigo;
        double salario;
    };
    
    struct ficha_funcionario funcionario;

    printf("**************************************************** \n");
    printf("*              CADASTRO DE FUNCIONARIO             * \n");
    printf("* DIGITE AS INFORMACOES DOS FUNCIONARIOS A SEGUIR  * \n");
    printf("**************************************************** \n");

    /* entrada de dados */
    printf("Nome do funcionario: ");
    fgets(funcionario.nome, 100, stdin);

    printf("Matricula: ");
    scanf("%d" , &funcionario.codigo);

    printf("Salario: ");
    scanf("%lf" , &funcionario.salario);

    printf("************************************ \n");
    printf("***** FUNCIONARIOS CADASTRADOS ***** \n");
    printf("Nome do funcionario: %s\n" , funcionario.nome);
    printf("Matricula: %d\n" , funcionario.codigo);
    printf("Salario informado: %.2lf\n " , funcionario.salario);
    printf("************************************ \n");
    return 0;
 }