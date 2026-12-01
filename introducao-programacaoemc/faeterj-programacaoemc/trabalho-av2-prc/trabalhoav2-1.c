/**
 * Trabalho AV2 - PRC 
 * Novas funcoes incluidas
 * Como cadastrar produtos
 */

 #include <stdio.h>
 #include <string.h>

 #define MAX_FILMES 50   /* capacidade maxima do catalogo */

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
    printf("[LOG] Cod: %d | %s | %s | %s | Dir: %s | Ano de lancamento: %d | Duração: %.2lf | Nota: %.1f | Estoque: %d\n",
           f.codigoFilme, f.titulo, f.genero, f.paisDeLancamento,
           f.diretor, f.anoLancamento, f.duracao, f.classificacao, f.estoque);
}

int aluguelFilme(Filme *f)
{
    if (f->estoque > 0)
    {
        f->estoque--;
        return 1;
    }
    return 0;
}

Filme criarFilme(int codigoFilme, const char *tituloFilme, const char *genero, const char *paisDeLancamento,
                 const char *diretor, int anoLancamento, double duracao, double classificacao, int estoque)
{
    Filme f = {0};

    f.codigoFilme = codigoFilme;
    strncpy(f.titulo, tituloFilme, sizeof(f.titulo) - 1);
    strncpy(f.genero, genero, sizeof(f.genero) - 1);
    strncpy(f.paisDeLancamento, paisDeLancamento, sizeof(f.paisDeLancamento) - 1);
    strncpy(f.diretor, diretor, sizeof(f.diretor) - 1);
    f.anoLancamento = anoLancamento;
    f.duracao = duracao;
    f.classificacao = classificacao;
    f.estoque = estoque;

    return f;
}

Filme filmeMelhorAvaliacao(Filme lista[], int qtd)
{
    Filme melhor = lista[0];
    int i;

    for (i = 1; i < qtd; i++)
    {
        if (lista[i].classificacao > melhor.classificacao)
        {
            melhor = lista[i];
        }
    }

    return melhor;
}

/* ---------- FUNCOES NOVAS ---------- */

Filme lerFilme(int codigo)
{
    char titulo[100], genero[100], pais[100], diretor[100];
    int ano, estoque;
    double duracao, classificacao;

    printf("Titulo: ");
    scanf(" %99[^\n]", titulo);
    printf("Genero: ");
    scanf(" %99[^\n]", genero);
    printf("Pais de lancamento: ");
    scanf(" %99[^\n]", pais);
    printf("Diretor: ");
    scanf(" %99[^\n]", diretor);

    do
    {
        printf("Ano de lancamento: ");
        scanf("%d", &ano);
        if (ano < 1888)
        {
            printf("Ano invalido - tente novamente.\n");
        }
    } while (ano < 1888);

    do
    {
        printf("Duracao em minutos: ");
        scanf("%lf", &duracao);
        if (duracao <= 0)
        {
            printf("Duracao invalida - tente novamente.\n");
        }
    } while (duracao <= 0);

    do
    {
        printf("Nota (0 a 10): ");
        scanf("%lf", &classificacao);
        if (classificacao < 0 || classificacao > 10)
        {
            printf("Nota invalida - tente novamente.\n");
        }
    } while (classificacao < 0 || classificacao > 10);

    do
    {
        printf("Quantidade em estoque: ");
        scanf("%d", &estoque);
        if (estoque < 0)
        {
            printf("Estoque invalido - tente novamente.\n");
        }
    } while (estoque < 0);

    return criarFilme(codigo, titulo, genero, pais, diretor,
                      ano, duracao, classificacao, estoque);
}

int adicionarFilme(Filme catalogo[], int *qtd, Filme novo)
{
    if (*qtd >= MAX_FILMES)
    {
        return 0;
    }

    catalogo[*qtd] = novo;
    (*qtd)++;
    return 1;
}

int buscarFilme(Filme lista[], int qtd, int codigo)
{
    int i;

    for (i = 0; i < qtd; i++)
    {
        if (lista[i].codigoFilme == codigo)
        {
            return i;
        }
    }

    return -1;
}

int autenticarAdmin(void)
{
    char senha[30];

    printf("Senha de administrador: ");
    scanf(" %29[^\n]", senha);

    return strcmp(senha, "admin123") == 0;
}

/* ---------- MAIN ---------- */

int main(void)
{
    Filme catalogo[MAX_FILMES];
    Filme novo;
    Filme melhor;
    int qtdFilmes = 0;
    int opcao;
    int codigo;
    int pos;
    int i;

    /* filmes iniciais do catalogo */
    adicionarFilme(catalogo, &qtdFilmes,
        criarFilme(1, "Batman: O Cavaleiro das Trevas", "Drama - Acao e Ficcao", "EUA", "Christopher Nolan", 2008, 150, 8.5, 4));
    adicionarFilme(catalogo, &qtdFilmes,
        criarFilme(2, "Cidade de Deus", "Drama - Acao", "Brasil", "Fernando Meirelles", 2002, 130, 8.6, 2));
    adicionarFilme(catalogo, &qtdFilmes,
        criarFilme(3, "A Odisseia", "Poema Epico", "EUA", "Christopher Nolan", 2026, 180, 9.2, 1));

    do
    {
        printf("\n****************************** \n");
        printf("*     LOCADORA DE FILMES     * \n");
        printf("****************************** \n");
        printf("1 - Listar catalogo\n");
        printf("2 - Cadastrar novo filme (admin)\n");
        printf("3 - Alugar filme\n");
        printf("4 - Filme melhor avaliado\n");
        printf("0 - Sair\n");
        printf("Opcao: ");
        scanf("%d", &opcao);

        if (opcao == 1)
        {
            for (i = 0; i < qtdFilmes; i++)
            {
                logFilme(catalogo[i]);
            }
        }
        else if (opcao == 2)
        {
            if (!autenticarAdmin())
            {
                printf("Senha incorreta.\n");
            }
            else if (qtdFilmes >= MAX_FILMES)
            {
                printf("Catalogo cheio.\n");
            }
            else
            {
                novo = lerFilme(qtdFilmes + 1);
                adicionarFilme(catalogo, &qtdFilmes, novo);
                printf("Filme %s cadastrado com o codigo %d.\n", novo.titulo, novo.codigoFilme);
            }
        }
        else if (opcao == 3)
        {
            printf("Codigo do filme: ");
            scanf("%d", &codigo);

            pos = buscarFilme(catalogo, qtdFilmes, codigo);

            if (pos == -1)
            {
                printf("Filme nao encontrado.\n");
            }
            else if (aluguelFilme(&catalogo[pos]))
            {
                printf("Filme %s alugado com sucesso \n", catalogo[pos].titulo);
            }
            else
            {
                printf("Filme solicitado %s esta indisponivel \n", catalogo[pos].titulo);
            }
        }
        else if (opcao == 4)
        {
            melhor = filmeMelhorAvaliacao(catalogo, qtdFilmes);
            printf("%s, nota %.1f\n", melhor.titulo, melhor.classificacao);
        }
        else if (opcao != 0)
        {
            printf("Opcao invalida.\n");
        }

    } while (opcao != 0);

    return 0;
}