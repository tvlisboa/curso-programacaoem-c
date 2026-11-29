/**
 * Exemplo 2 - Utilizando Structs aninhados
 */

#include <stdio.h>
#include <stdlib.h>

struct tp_endereco
{
    char rua[100];
    char bairro[50];
    char cidade[50];
    char estado[50];
    int numero;
    int cep;
};

struct tp_nascimento
{
    int dia;
    int mes;
    int ano;
};

struct dados_contato
{
    int numeroFixo;
    int numeroMovel;
};

/* aninhados - utilizando de outras structs */
struct cad_cliente
{
    char nomeCliente[100];
    struct tp_endereco endereco;
    struct tp_nascimento dadosNascimento;
    struct dados_contato contatos;
} cad_cliente[2];

int main()
{

    int i;

    printf("************************************ \n");
    printf("*  EXEMPLO 2 - STRUCTS E CADASTRO  * \n");
    printf("************************************ \n");

    /* dados dos clientes */
    for (i = 0; i < 2; i++)
    {
        printf("Nome do cliente: ");
        fflush(stdin);
        gets(cad_cliente[i].nomeCliente);

        printf("* Telefones uteis* \n");
        printf("Telefone fixo: ");
        scanf("%d", &cad_cliente[i].contatos.numeroFixo);

        printf("Telefone celular: ");
        scanf("%d", &cad_cliente[i].contatos.numeroMovel);

        printf("CEP: ");
        scanf("%d", &cad_cliente[i].endereco.cep);

        printf("Informe a rua: ");
        fflush(stdin);
        gets(cad_cliente[i].endereco.rua);

        printf("Numero da casa: ");
        scanf("%d", &cad_cliente[i].endereco.numero);

        printf("Informe o bairro: ");
        fflush(stdin);
        gets(cad_cliente[i].endereco.bairro);

        printf("Cidade: ");
        fflush(stdin);
        gets(cad_cliente[i].endereco.cidade);

        printf("Estado: ");
        fflush(stdin);
        gets(cad_cliente[i].endereco.estado);

        printf("Dia de nascimento: ");
        scanf("%d", &cad_cliente[i].dadosNascimento.dia);

        printf("Mes: ");
        scanf("%d", &cad_cliente[i].dadosNascimento.mes);

        printf("Ano: ");
        scanf("%d", &cad_cliente[i].dadosNascimento.ano);
        /* fim da coleta de dados cadastrais */
    }

    printf("************************************ \n");
    printf("*    DADOS CADASTRAIS DO USUARIO   * \n");

    /* saida de dados coletadas no cadastro do cliente */
    for (i = 0; i < 2; i++)
    {
        printf("Nome do usuario: %s\n", cad_cliente[i].nomeCliente);
        printf("Telefone fixo: %d\n", cad_cliente[i].contatos.numeroFixo);
        printf("Telefone movel: %d\n", cad_cliente[i].contatos.numeroMovel);
        printf("CEP: %d\n", cad_cliente[i].endereco.cep);
        printf("Rua: %s\n", cad_cliente[i].endereco.rua);
        printf("Numero: %d\n", cad_cliente[i].endereco.numero);
        printf("Bairro: %s\n", cad_cliente[i].endereco.bairro);
        printf("Cidade: %s\n", cad_cliente[i].endereco.cidade);
        printf("Estado: %s\n", cad_cliente[i].endereco.estado);

        printf("Dia de nascimento: %d\n", cad_cliente[i].dadosNascimento.dia);
        printf("Mes de nascimento: %d\n", cad_cliente[i].dadosNascimento.mes);
        printf("Ano de nascimento: %d\n", cad_cliente[i].dadosNascimento.ano);
    }

    return 0;
}