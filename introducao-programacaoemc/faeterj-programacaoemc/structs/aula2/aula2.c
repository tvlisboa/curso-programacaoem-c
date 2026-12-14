/**
 * Aula 2 - Structs Aninhados
 */

 #include <stdio.h>
 #include <stdlib.h>

 struct tpEndereco
 {
    char rua[100];
    char bairro[50];
    char cidade[100];
    char estado[10];
    int cep;
    int numero;
 };

 struct tpNascimento
 {
    int dia;
    int mes;
    int ano;
 };

 struct tpContato
 {
    int telefoneFixo;
    int telefoneMovel;
    char email[100];
 };
 
 
 struct cadastroCliente
 {
    char nomeCliente[100];
    int cpf;

    /* structs aninhadas internamente */
    struct tpEndereco dadosEndereco;
    struct tpNascimento dadosNascimento;
    struct tpContato dadosContato;
}cad_cliente[1];

 int main (void){

    int i;

    printf("*********************************** \n");
    printf("* EXERCICIO 2 - STRUCTS ANINHADOS * \n");
    printf("*********************************** \n");

    printf("* INSIRA AS INFORMACOES A SEGUIR  * \n");

    /** FOR PARA ENTRADA DE DADOS */

    for(i = 0 ; i < 1 ; i++){

        printf("* INFORME O %d CLIENTE \n* " , i + 1);
        printf("* Nome do cliente: ");
        fflush(stdin);                      //LIMPA O BUFFER DO TECLADO
        gets(cad_cliente[i].nomeCliente);

        printf("* CPF: ");
        scanf("%d", &cad_cliente[i].cpf);

        printf("* CEP: ");
        scanf("%d" , &cad_cliente[i].dadosEndereco.cep);

        getchar();

        printf("* RUA: ");
        fflush(stdin);
        gets(cad_cliente[i].dadosEndereco.rua);

        printf("* NUMERO: ");
        scanf("%d" , &cad_cliente[i].dadosEndereco.numero);

        getchar();

        printf("* BAIRRO: ");
        fflush(stdin);
        gets(cad_cliente[i].dadosEndereco.bairro);

        printf("* CIDADE: ");
        fflush(stdin);
        gets(cad_cliente[i].dadosEndereco.cidade);

        printf("* ESTADO: ");
        fflush(stdin);
        gets(cad_cliente[i].dadosEndereco.estado);

        printf("* DADOS DE NASCIMENTO * \n");
        printf("* DIA DE NASCIMENTO: ");
        scanf("%d" , &cad_cliente[i].dadosNascimento.dia);

        getchar();
        printf("* MES DE NASCIMENTO: ");
        scanf("%d" , &cad_cliente[i].dadosNascimento.mes);
        
        getchar();
        printf("* ANO DE NASCIMENTO: ");
        scanf("%d" , &cad_cliente[i].dadosNascimento.ano);

        getchar();

        printf("* DADOS DE CONTATO * \n");
        printf("* TELEFONE FIXO: ");
        scanf("%d" , &cad_cliente[i].dadosContato.telefoneFixo);
        
        getchar();
        printf("* TELEFONE MOVEL: ");
        scanf("%d" , &cad_cliente[i].dadosContato.telefoneMovel);
        
        getchar();
        printf("* EMAIL: ");
        fflush(stdin);
        gets(cad_cliente[i].dadosContato.email);


    }

    /** FOR PARA SAIDA DE DADOS */
    printf("*********************************** \n");
    printf("*  DADOS INFORMADOS PELO USUARIO  * \n");

    for(i=0 ; i < 1 ; i++){

        printf("************************* \n");
        printf("*  DADOS DO %d CLIENTE  * \n" , i + 1);
        printf("* NOME: %s\n" , cad_cliente[i].nomeCliente);
        printf("* CPF: %d\n" , cad_cliente[i].cpf);
        printf("* CEP: %d\n" , cad_cliente[i].dadosEndereco.cep);
        printf("* RUA: %s\n" , cad_cliente[i].dadosEndereco.rua);
        printf("* NUMERO: %d\n" , cad_cliente[i].dadosEndereco.numero);
        printf("* BAIRRO: %s\n" , cad_cliente[i].dadosEndereco.bairro);
        printf("* CIDADE: %s\n" , cad_cliente[i].dadosEndereco.cidade);
        printf("* ESTADO: %s\n" , cad_cliente[i].dadosEndereco.estado);
        printf("* TELEFONE FIXO %d\n" , cad_cliente[i].dadosContato.telefoneFixo);
        printf("* TELEFONE MOVEL %d\n" , cad_cliente[i].dadosContato.telefoneMovel);
        printf("* EMAIL UTIL %s\n" , cad_cliente[i].dadosContato.email);
        printf("* DATA NASCIMENTO: %d / %d / %d\n" , cad_cliente[i].dadosNascimento.dia , cad_cliente[i].dadosNascimento.mes , cad_cliente[i].dadosNascimento.ano);
        printf("************************* \n");

    }
    
    return 0;
 }