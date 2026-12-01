/**
 * Exemplo 9 - Structs
 * Utilizacao de structs - armazenar diversos dados relativo a algo
 * Aula 1
 */

#include <stdio.h>
#include <stdlib.h>

int main()
{

    struct cadastro_filmes
    {
        char titulo[100];
        char genero[100];
        char paisDeLancamento[100];
        char diretor[100];
        int anoLancamento;
        int temporadas;
        double classificacao;
    };

    /* variavel aluno - herdando os atributos da struct cadastro-filmes */
    struct cadastro_filmes filmes;

    printf("*********************************** \n");
    printf("*   EXEMPLO 9 - CADASTRO FILMES   * \n");
    printf("* INSIRA AS INFORMACOES A SEGUIR  * \n");
    printf("*********************************** \n");

    /* entrada de dados */
    printf("Titulo do filme..........: ");
    fgets(filmes.titulo, 100, stdin);

    printf("Genero do filme..........: ");
    fgets(filmes.genero, 100, stdin);

    printf("Pais de lancamento..........: ");
    fgets(filmes.paisDeLancamento, 100, stdin);

    printf("Diretor..........: ");
    fgets(filmes.diretor, 100, stdin);

    printf("Ano de lancamento..........: ");
    scanf("%d", &filmes.anoLancamento);

    printf("Temporadas..........: ");
    scanf("%d", &filmes.temporadas);

    printf("Classificacao..........: ");
    scanf("%lf", &filmes.classificacao);

    /* saida de dados */
    printf("*********************************** \n");
    printf("*****    DADOS INFORMADOS     ***** \n");
    printf("*  FILME CADASTRADO COM SUCESSO   * \n");
    printf("*********************************** \n");
    printf("Titulo do filme: %s", filmes.titulo);
    printf("Genero do filme: %s", filmes.genero);
    printf("Pais de lancamento: %s", filmes.paisDeLancamento);
    printf("Diretor: %s", filmes.diretor);
    printf("Ano de lancamento %d\n", filmes.anoLancamento);
    printf("Temporadas: %d\n", filmes.temporadas);
    printf("Classificacao: %.2lf\n", filmes.classificacao);
    printf("*********************************** \n");
    return 0;
}