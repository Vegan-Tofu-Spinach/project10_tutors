/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
#ifndef TUTOR_H
#define TUTOR_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define EMAIL_LEN 100
#define NAME_LEN 30
#define LEVEL_LEN 30

struct tutor {
    char first[NAME_LEN+1];
    char last[NAME_LEN+1];
    char email[EMAIL_LEN+1];
    int preferences[3];
    struct tutor *next;
};

struct tutor *add_to_list(struct tutor *list);
struct tutor *delete_from_list(struct tutor *list);
void search_list(struct tutor *list);
void print_list(struct tutor *list);
void clear_list(struct tutor *list);

#endif
