/*
 * Utilizando o switch - case
 * Faca um menu de jogo
 * 1 - Load Game
 * 2 - Resume Game
 * 3 - Options
 * 4 - Map
 * 5 - Stats
 * 6 - Quit game
 */

#include <stdio.h>
#include <stdlib.h>

int option;

int main(void)
{

    printf("************************* \n");
    printf("*     MENU DE JOGOS     * \n");
    printf("* UTILIZE O MENU ABAIXO * \n");
    printf("* [ 1 ] - NEW GAME.     * \n");
    printf("* [ 2 ] - LOAD GAME.    * \n");
    printf("* [ 3 ] - RESUME GAME.  * \n");
    printf("* [ 4 ] - OPTIONS.      * \n");
    printf("* [ 5 ] - MAP.          * \n");
    printf("* [ 6 ] - STATS.        * \n");
    printf("* [ 9 ] - HOME          * \n");
    printf("* [ 0 ] - QUIT GAME.    * \n");
    printf("************************* \n");
    scanf("%d", &option);

    switch (option)
    {

    case 1:
        system("clear");
        printf("New game ... \n");
        break;

    case 2:
        system("clear");
        printf("Loading Game ...\n");
        break;

    case 3:
        system("clear");
        printf("Resume Game ...\n");
        break;

    case 4:
        system("clear");
        printf("Options ...\n");
        break;

    case 5:
        system("clear");
        printf("Map ...\n");
        break;

    case 6:
        system("clear");
        printf("Stats ...\n");
        break;

    case 9:
        system("clear");
        printf("Home ...\n");
        break;

    case 0:
        system("clear");
        printf("Quit Game ...\n");
        break;

    default:
        system("clear");
        printf("Opca Invalida ...\n");
        break;
    }

    system("pause");
    return 0;
}
