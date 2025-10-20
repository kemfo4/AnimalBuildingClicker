#include <ncurses.h>
#include "animals/animal.h"

int main()
{
    char *input;

    initscr();
    printw("Hello Fuckers\n");
    refresh();

    /*printw(input + ((char *)"\n lOOO"));
    getInput(input);*/
    endwin();
    return 0;
}