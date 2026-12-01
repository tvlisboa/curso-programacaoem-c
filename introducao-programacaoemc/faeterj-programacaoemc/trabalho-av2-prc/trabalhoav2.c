/**
 * Trabalho av2 - PRC
 * Structs
 * - Declaracao de Structs
 * - Logs de Structs
 * - Operações com Structs
 * - Inicializações
 * - Acesso a Membros
 * - Uso de Funções com Struct
 * - Typedef
 * - Criação e exempo de codigo utilizando structs
 */

#include <stdio.h>
#include <stdlib.h>

#define TOTAL 5

typedef struct
{
    int codigo;
    char titulo[100];
    char genero[100];
    char paisDeLancamento[100];
    char diretor[100];
    int anoLancamento;
    int temporadas;
    double classificacao;
    int estoque;
} Filme;

void logFilmes(Filme f)
{

    printf("[LOG] CODIGO: %d  | %s  | %s | %s | %s | %d | %d | %.2lf | Estoque: %d\n", f.codigo, f.titulo, f.genero, f.paisDeLancamento, f.diretor, f.anoLancamento, f.temporadas, f.classificacao, f.estoque);
}

int main(void)
{

    return 0;
}