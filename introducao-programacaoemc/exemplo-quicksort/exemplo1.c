#include <stdio.h>
#include <string.h>

#define N 5
#define TAM 50

/* ---------- Números ---------- */
void trocarInt(int *a, int *b)
{
    int t = *a;
    *a = *b;
    *b = t;
}

int particionaInt(int v[], int baixo, int alto)
{
    int pivo = v[alto];
    int i = baixo - 1;
    for (int j = baixo; j < alto; j++)
    {
        if (v[j] <= pivo)
        {
            i++;
            trocarInt(&v[i], &v[j]);
        }
    }
    trocarInt(&v[i + 1], &v[alto]);
    return i + 1;
}

void quickSortInt(int v[], int baixo, int alto)
{
    if (baixo < alto)
    {
        int p = particionaInt(v, baixo, alto);
        quickSortInt(v, baixo, p - 1);
        quickSortInt(v, p + 1, alto);
    }
}

/* ---------- Strings ---------- */
void trocarStr(char a[], char b[])
{
    char t[TAM];
    strcpy(t, a);
    strcpy(a, b);
    strcpy(b, t);
}

int particionaStr(char v[][TAM], int baixo, int alto)
{
    char pivo[TAM];
    strcpy(pivo, v[alto]);
    int i = baixo - 1;
    for (int j = baixo; j < alto; j++)
    {
        if (strcmp(v[j], pivo) <= 0)
        {
            i++;
            trocarStr(v[i], v[j]);
        }
    }
    trocarStr(v[i + 1], v[alto]);
    return i + 1;
}

void quickSortStr(char v[][TAM], int baixo, int alto)
{
    if (baixo < alto)
    {
        int p = particionaStr(v, baixo, alto);
        quickSortStr(v, baixo, p - 1);
        quickSortStr(v, p + 1, alto);
    }
}

int main(void)
{
    int opcao;

    do
    {
        printf("O que deseja ordenar?\n1) Numeros\n2) Strings\nEscolha: ");
        if (scanf("%d", &opcao) != 1)
        {
            while (getchar() != '\n')
                ; /* limpa entrada invalida */
            opcao = 0;
        }
    } while (opcao != 1 && opcao != 2);

    if (opcao == 1)
    {
        int nums[N];
        for (int i = 0; i < N; i++)
        {
            printf("Numero %d: ", i + 1);
            while (scanf("%d", &nums[i]) != 1)
            {
                while (getchar() != '\n')
                    ;
                printf("Digite um numero inteiro: ");
            }
        }
        quickSortInt(nums, 0, N - 1);
        printf("Ordenado:");
        for (int i = 0; i < N; i++)
            printf(" %d", nums[i]);
        printf("\n");
    }
    else
    {
        char palavras[N][TAM];
        for (int i = 0; i < N; i++)
        {
            printf("Palavra %d: ", i + 1);
            scanf("%49s", palavras[i]);
        }
        quickSortStr(palavras, 0, N - 1);
        printf("Ordenado:");
        for (int i = 0; i < N; i++)
            printf(" %s", palavras[i]);
        printf("\n");
    }
    return 0;
}