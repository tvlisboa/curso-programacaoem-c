/** Funcao sem retorno - apenas como mensagem na tela  */

#include <stdio.h>
#include <stdlib.h>

/** declarada como void - nao tem retorno */

void saudacao()
{
    printf("* BEM VINDOS - A LINGUAGEM C * \n");
    printf("****************************** \n");
}

int main(void)
{
    printf("****************************** \n");
    printf("*   EXEMPLO FUNCAO - VOID    * \n");
    saudacao();

    return 0;
}