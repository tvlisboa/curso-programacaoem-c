/**
 * Exemplo 2 - Utilizacao de structs aninhadas
 * Cadastro de um paciente
 */

#include <stdio.h>
#include <stdlib.h>

struct tpDados
{
    char nome[100];
    char cpf[100];
    double altura;
    double peso;
    int idade;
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

struct endereco
{
    char rua[100];
    int numero;
    char complemento[100];
    char bairro[100];
    char cidade[100];
    char estado[100];
};

int main(void)
{
    printf("*********************************** \n");
    printf("* EXERCICIO 2 - STRUCTS ANINHADOS * \n");
    printf("*********************************** \n");

    printf("*     CADASTRO DE PACIENTES       * \n");
    printf
}