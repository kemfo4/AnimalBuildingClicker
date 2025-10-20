#pragma once

#include "animal.cpp"

class Animal
{
private:
    char name[30];
    char species[10];

public:
    char getName()
    {
        char input[30];
        int i;
        bool ifEnter;

        for (i = 0; !ifEnter; i++)
        {
            input[i] = getch();

            if (input[i] == KEY_ENTER || input[i] == '\n')
                ifEnter = true;
        }

        for (int j = 0; j <= i; j++)
        {
            name[j] = input[j];
        }

        printw("--------------------/                              \92--------------------");
    }
};