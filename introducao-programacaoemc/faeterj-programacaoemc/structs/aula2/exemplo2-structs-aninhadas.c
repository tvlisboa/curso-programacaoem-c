/**
 * Exemplo 2 - Utilizacao de structs aninhadas
 * Cadastro de um paciente
 */

#include <stdio.h>
#include <stdlib.h>

struct tpDadosbasicos
{
    char nome[100];
    char cpf[100];
    int idade;
    double altura;
    double peso;
};

struct tpContatos
{
    char telefone[2][15];
    char email[2][100];
};

struct tpNascimento
{
    int diaNascimento;
    int mesNascimento;
    int anoNascimento;
};

struct tpEndereco
{
    char rua[100];
    int numero;
    int cep;
    char complemento[100];
    char bairro[100];
    char cidade[100];
    char estado[100];
};
struct cadastroClientes
{
    struct tpDadosbasicos dadosBasicosClientes;
    struct tpContatos dadosContatosClientes;
    struct tpNascimento dadosNascimentoClientes;
    struct tpEndereco dadosEnderecoClientes;
} cadastroClientes[1];
// possibilidade cadastro de dois clientes - vetor

int main(void)
{

    int i;

    printf("*********************************** \n");
    printf("* EXERCICIO 2 - STRUCTS ANINHADOS * \n");
    printf("*     CADASTRO DE PACIENTES       * \n");
    printf("* INSIRA AS INFORMACOES A SEGUIR  * \n");

    /* teste de entrada de dados */
    for (i = 0; i < 1; i++)
    {
        printf("* INFORME O %d PACIENTE: \n* ", i + 1);
        printf("* Nome do paciente: ");
        fflush(stdin); // limpa o buffer do teclado
        gets(cadastroClientes[i].dadosBasicosClientes.nome);

        printf("* CPF: ");
        fflush(stdin);
        gets(cadastroClientes[i].dadosBasicosClientes.cpf);

        printf("* IDADE: ");
        scanf("%d", &cadastroClientes[i].dadosBasicosClientes.idade);

        printf("* Altura do usuario: ");
        scanf("%lf", &cadastroClientes[i].dadosBasicosClientes.altura);

        printf("* Peso do usuario: ");
        scanf("%lf", &cadastroClientes[i].dadosBasicosClientes.peso);
    }

    /* teste de saida de dados */
    printf("************************* \n");
    for (i = 0; i < 1; i++)
    {
        printf("*   DADOS DO PACIENTE   * \n");
        printf("Nome  do %d paciente: %s\n", i + 1, cadastroClientes[i].dadosBasicosClientes.nome);
        printf("Cpf do %d paciente: %s\n", i + 1, cadastroClientes[i].dadosBasicosClientes.cpf);
        printf("Idade do %d paciente: %d\n", i + 1, cadastroClientes[i].dadosBasicosClientes.idade);
        printf("Altura do %d paciente: %.2lf\n", i + 1, cadastroClientes[i].dadosBasicosClientes.altura);
        printf("Peso do %d paciente: %.2lf\n", i + 1, cadastroClientes[i].dadosBasicosClientes.peso);
    }
    printf("* FIM DO ALGORITMO* \n");
    printf("************************* \n");

    return 0;
}
