/**
 * Exemplo 2 - Utilizando Structs aninhados
 * Utilização de structs dentro de structs
 * Rever os conteudos da STRUCT e SUAS SAIDAS
 * Converter as saidas para UPPERCASE
 */

#include <stdio.h>
#include <ctype.h>

/* funcao para limpar o buffer */
void limparBuffer()
{

    int c;
    while ((c = getchar()) != '\n' && c != EOF)
        ;
}

/* funcao para converter em uppercase */
void conversaoUppercase(char *str){

    for(int i = 0 ; str[i] !='\0' ; i++){

        str[i] = toupper((unsigned char)str[i]);

    }

}

/* dados de endereco do usuario */
struct tp_endereco
{
    char rua[100];
    char bairro[50];
    char cidade[50];
    char estado[3];
    int numero;
    int cep;
};

/* dados de nascimento */
struct tp_nascimento
{
    char localNascimento[100];
    int dia;
    int mes;
    int ano;
};

/* dados de contato do usuario */
struct tp_dados_contato
{
    char email[100];
    char numeroFixo[20];
    char numeroMovel[20];
};

/* dados bancarios */
struct tp_dados_bancarios
{
    int codigoBanco;
    int codAgencia;
    char nomeBanco[100];
    double saldo[10000];
    char tipoConta[100];
};

/* aninhados - utilizando de outras structs */
/* a struct cliente - esta aninhando outras structs - como:
 * contatos
 * endereco
 * dados do nascimento
 * dados bancarios
 */

struct cad_cliente
{
    char nomeCliente[100];
    char cpfCliente[15];
    struct tp_dados_contato contatos;
    struct tp_endereco endereco;
    struct tp_nascimento dadosNascimento;
    struct tp_dados_bancarios dadosBancarios;
};

/* vetor de clientes*/
struct cad_cliente clientes[0];

int main()
{

    int i;

    printf("************************************ \n");
    printf("*  EXEMPLO 2 - STRUCTS E CADASTRO  * \n");
    printf("* INSRIA AS INFORMACOES DO CLIENTE * \n");
    printf("************************************ \n");

    /* dados dos clientes */
    for (i = 0; i < 2; i++)
    {
        printf("* Nome do cliente: ");
        fflush(stdin);
        fgets(clientes[i].nomeCliente, 100, stdin);

        printf("* Telefones uteis * ");
        printf("\n* Telefone fixo: ");
        scanf("%d", &clientes[i].contatos.numeroFixo);

        printf("* Telefone celular: ");
        scanf("%d", &clientes[i].contatos.numeroMovel);

        /* limpa o ENTER e deixa os proximos dados serem recebidos*/
        limparBuffer();

        printf("* Email principal: ");
        fflush(stdin);
        fgets(clientes[i].contatos.email, 100, stdin);

        printf("* CEP: ");
        scanf("%d", &clientes[i].endereco.cep);

        printf("* Informe a rua: ");
        fflush(stdin);
        fgets(clientes[i].endereco.rua, 100, stdin);

        /* limpa o ENTER e deixa os proximos dados serem recebidos*/
        limparBuffer();

        printf("* Numero da casa: ");
        scanf("%d", &clientes[i].endereco.numero);

        printf("* Informe o bairro: ");
        fflush(stdin);
        fgets(clientes[i].endereco.bairro, 50, stdin);

        /* limpa o ENTER e deixa os proximos dados serem recebidos*/
        limparBuffer();

        printf("* Cidade: ");
        fflush(stdin);
        fgets(clientes[i].endereco.cidade, 50, stdin);

        printf("* Estado: ");
        fflush(stdin);
        fgets(clientes[i].endereco.estado, 3, stdin);

        /* limpa o ENTER e deixa os proximos dados serem recebidos*/
        limparBuffer();

        printf("* Dia de nascimento: ");
        scanf("%d", &clientes[i].dadosNascimento.dia);

        printf("* Mes: ");
        scanf("%d", &clientes[i].dadosNascimento.mes);

        printf("* Ano: ");
        scanf("%d", &clientes[i].dadosNascimento.ano);

        /* limpa o ENTER e deixa os proximos dados serem recebidos*/
        limparBuffer();

        printf("* Local de nascimento: ");
        fflush(stdin);
        fgets(clientes[i].dadosNascimento.localNascimento, 100, stdin);

        /* novos dados - bancarios */
        printf("* Nome do banco: ");
        fflush(stdin);
        fgets(clientes[i].dadosBancarios.nomeBanco, 100, stdin);

        /* limpa o ENTER e deixa os proximos dados serem recebidos*/
        limparBuffer();

        printf("* Codigo do banco: ");
        scanf("%d", &clientes[i].dadosBancarios.codigoBanco);

        printf("* Numero da agencia: ");
        scanf("%d", &clientes[i].dadosBancarios.codAgencia);

        printf("* Saldo disponivel: ");
        scanf("%lf", &clientes[i].dadosBancarios.saldo);

        /* fim da coleta de dados cadastrais */
    }

    /* conversao dos dados para uppercase */
    conversaoUppercase(clientes[i].nomeCliente);
    conversaoUppercase(clientes[i].contatos.email);
    conversaoUppercase(clientes[i].endereco.rua);
    conversaoUppercase(clientes[i].endereco.bairro);
    conversaoUppercase(clientes[i].endereco.cidade);
    conversaoUppercase(clientes[i].endereco.estado);
    conversaoUppercase(clientes[i].dadosNascimento.localNascimento);
    conversaoUppercase(clientes[i].dadosBancarios.nomeBanco);
    

    printf("************************************ \n");
    printf("*    DADOS CADASTRAIS DO USUARIO   * \n");

    /* saida de dados coletadas no cadastro do cliente */
    for (i = 0; i < 2; i++)
    {
        printf("\n Nome do usuario: %s", clientes[i].nomeCliente);
        printf("\n CPF: %s", clientes[i].cpfCliente);
        printf("\n Telefone fixo: %d", clientes[i].contatos.numeroFixo);
        printf("\n Telefone movel: %d", clientes[i].contatos.numeroMovel);
        printf("\n Email: %s", clientes[i].contatos.email);
        printf("\n CEP: %d", clientes[i].endereco.cep);
        printf("\n Rua: %s", clientes[i].endereco.rua);
        printf("\n Numero: %d", clientes[i].endereco.numero);
        printf("\n Bairro: %s", clientes[i].endereco.bairro);
        printf("\n Cidade: %s", clientes[i].endereco.cidade);
        printf("\n Estado: %s", clientes[i].endereco.estado);
        
        /* dados de nascimento */
        printf("\n Dia de nascimento: %d", clientes[i].dadosNascimento.dia);
        printf("\n Mes de nascimento: %d", clientes[i].dadosNascimento.mes);
        printf("\n Ano de nascimento: %d", clientes[i].dadosNascimento.ano);
        printf("\n Local de nascimento: %s", clientes[i].dadosNascimento.localNascimento);

        /* dados bancarios */
        printf("\n Codigo do: %d" , clientes[i].dadosBancarios.codigoBanco);
        printf("\n Banco: %s:" , clientes[i].dadosBancarios.nomeBanco);
        printf("\n Codigo da agencia: %d" , clientes[i].dadosBancarios.codAgencia);
        printf("\n Saldo: %.2lf" , clientes[i].dadosBancarios.saldo);
        printf("\n Tipo de conta %s" , clientes[i].dadosBancarios.tipoConta);
        printf("\n");
    }

    return 0;
}