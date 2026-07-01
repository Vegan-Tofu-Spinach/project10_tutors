/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
#include <ctype.h>
#include <stdio.h>
#include "read_line.h"

int read_line(char str[], int n) {
    int ch, i = 0;

    while (isspace(ch = getchar()));

    str[i++] = ch;

    while ((ch = getchar()) != '\n')
        if (i < n)
            str[i++] = ch;

    str[i] = '\0';

    return i;
}
