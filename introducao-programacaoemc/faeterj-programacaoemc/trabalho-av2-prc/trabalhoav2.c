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
#include <string.h>

#define TOTAL 3

typedef struct
{
    int codigoFilme;
    char titulo[100];
    char genero[100];
    char paisDeLancamento[100];
    char diretor[100];
    int anoLancamento;
    double duracao;
    double classificacao;
    int estoque;
} Filme;

void logFilme(Filme f)
{
    printf("[LOG] Cod: %d | Titulo: %s | Genero: %s | Pais de lancamento:  %s | Direcao: %s | Ano de lancamento: %d | Duracao: %.2lf | Nota: %.1f | Estoque: %d\n",
           f.codigoFilme, f.titulo, f.genero, f.paisDeLancamento,
           f.diretor, f.anoLancamento, f.duracao, f.classificacao, f.estoque);
}

/* utilizacao do ponteiro -  altera o filme original. Retorna 1 se alugou, 0 se nao havia estoque */
int aluguelFilme(Filme *f){

    if(f ->estoque>0){

        f->estoque--;
        return 1;

    }

    return 0;

}

/* retornando o filme em estoque */
Filme criarFilme(int codigoFilme, const char *tituloFilme , const char *genero, const char *paisDeLancamento , 
    const char *diretor, int anoLancamento, double duracao, double classificacao, int estoque)
{
            Filme f = {0};

            f.codigoFilme = codigoFilme;
            strncpy(f.titulo, tituloFilme, sizeof(f.titulo) - 1);
            strncpy(f.genero, genero, sizeof(f.genero) - 1);
            strncpy(f.paisDeLancamento, paisDeLancamento , sizeof(f.paisDeLancamento) - 1);
            strncpy(f.diretor, diretor, sizeof(f.diretor) - 1);
            f.anoLancamento = anoLancamento;
            f.duracao = duracao;
            f.classificacao = classificacao;
            f.estoque = estoque;

            return f;
}

Filme filmeMelhorAvaliacao(Filme lista[] , int qtd)

{
    /* melhor filme avaliado - comeca na posicao zero*/
    Filme melhor = lista[0];
    int i;

    for(i = 1 ; i< qtd ; i++)
    {

        if(lista[i].classificacao > melhor.classificacao)
        {

            melhor = lista[i];

        }

    }

    return melhor;

}


/* inicio do main */
int main(void)
{

    printf("************************* \n");
    printf("*      TRABALHO PRC     * \n");
    printf("* UTILIZACAO DE STRUCTS * \n");

    /* titulo - genero - pais de lancamento - diretor - ano de lancamento - duracao em minutos - classificao - quantidade em estoque */
    Filme f1 = {1 , "Batman: O Cavaleiro das Trevas", "Drama - Acao e Ficcao" , "EUA" , "Christopher Nolan" , 2008 , 150, 8.5 , 4 };
    Filme f2 = criarFilme(2, "Cidade de Deus" , "Drama - Acao" , "Brasil" , "Fernando Meirelles" , 2002 , 130 , 8.6 , 2);
    Filme f3 = {.codigoFilme = 3 , .titulo = "A Odisseia", .genero = "Poema Epico", .paisDeLancamento ="EUA" , .diretor ="Christopher Nolan" , .anoLancamento = 2026 , .duracao = 180, .classificacao = 9.2 , .estoque = 0};

    /* catalogo*/
    Filme catalogo[TOTAL] = {f1 , f2 , f3};
    Filme melhor;
    int i;

    /* saida de dados - le o catalogo inteiro */
    printf("****************************** \n");
    printf("*     CATALOGO DE FILMES     * \n");

    for(i = 0 ; i <TOTAL; i++)
    {

        logFilme(catalogo[i]);

    }

    printf("****************************** \n");
    printf("*          ALUGADOS          * \n");

    if (aluguelFilme(&catalogo[0]))
    {

        printf("Filme %s alugado com sucesso \n" , catalogo[0].titulo);


    }

    if(!aluguelFilme(&catalogo[2]))
    {

        printf("Filme solicitado %s esta indisponivel \n" , catalogo[2].titulo);

    }

    printf("****************************** \n");
    printf("*     ESTOQUE ATUALIZADO     * \n");
    logFilme(catalogo[0]);

    melhor = filmeMelhorAvaliacao(catalogo, TOTAL);
    
    printf("****************************** \n");
    printf("*    MELHOR FILME AVALIADO   * \n");
    printf("%s, nota %.1f\n", melhor.titulo, melhor.classificacao);

    printf("****************************** \n");
    printf("*      COPIA DOS FILMES      * \n");
    Filme copia = f1;
    copia.codigoFilme = 99;
    printf("Original: %d | Copia: %d\n", f1.codigoFilme, copia.codigoFilme);
    return 0;
}