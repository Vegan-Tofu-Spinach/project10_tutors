/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
#include "tutor.h"
#include "read_line.h"

/************ ADD (sorted) *************/
struct tutor *add_to_list(struct tutor *list) {
    struct tutor *cur, *prev, *new_node;
    new_node = malloc(sizeof(struct tutor));
    if (!new_node) return list;

    printf("Enter last name: ");
    read_line(new_node->last, NAME_LEN);

    printf("Enter first name: ");
    read_line(new_node->first, NAME_LEN);

    printf("Enter email address: ");
    read_line(new_node->email, EMAIL_LEN);

    printf("Enter preferences: ");
    scanf("%d %d %d",
          &new_node->preferences[0],
          &new_node->preferences[1],
          &new_node->preferences[2]);
    while (getchar() != '\n');

    new_node->next = NULL;

    if (!list) return new_node;

    prev = NULL;
    cur = list;

    while (cur != NULL) {
        int last_cmp = strcmp(new_node->last, cur->last);
        int first_cmp = strcmp(new_node->first, cur->first);

        if (last_cmp < 0 || (last_cmp == 0 && first_cmp < 0))
            break;

        prev = cur;
        cur = cur->next;
    }

    if (prev == NULL) {
        new_node->next = list;
        return new_node;
    }

    prev->next = new_node;
    new_node->next = cur;
    return list;
}

/************ DELETE *************/
struct tutor *delete_from_list(struct tutor *list) {
    char last[NAME_LEN+1], first[NAME_LEN+1], email[EMAIL_LEN+1];
    struct tutor *cur, *prev = NULL;

    if (!list) return NULL;

    printf("Enter last name: ");
    read_line(last, NAME_LEN);

    printf("Enter first name: ");
    read_line(first, NAME_LEN);

    printf("Enter email address: ");
    read_line(email, EMAIL_LEN);

    cur = list;
    while (cur) {
        if (strcmp(cur->last,last)==0 &&
            strcmp(cur->first,first)==0 &&
            strcmp(cur->email,email)==0) {

            if (prev == NULL)
                list = cur->next;
            else
                prev->next = cur->next;

            free(cur);
            printf("tutor deleted");
            return list;
        }
        prev = cur;
        cur = cur->next;
    }

    printf("tutor does not exist");
    return list;
}

/************ SEARCH *************/
void search_list(struct tutor *list) {
    char level[LEVEL_LEN+1];
    int index = -1, found = 0;

    printf("Enter level: ");
    read_line(level, LEVEL_LEN);

    if (strcmp(level, "elementary") == 0) index = 0;
    else if (strcmp(level, "middle") == 0) index = 1;
    else if (strcmp(level, "high") == 0) index = 2;

    while (list) {
        if (list->preferences[index] == 1) {
            printf("%s %s %s\n",
                   list->last, list->first, list->email);
            found = 1;
        }
        list = list->next;
    }

    if (!found)
        printf("not found\n");
}

/************ PRINT *************/
void print_list(struct tutor *list) {
    while (list) {
        printf("%-8s%-8s%-30s %d %d %d\n",
               list->last, list->first, list->email,
               list->preferences[0],
               list->preferences[1],
               list->preferences[2]);
        list = list->next;
    }
}

/************ CLEAR *************/
void clear_list(struct tutor *list) {
    struct tutor *tmp;
    while (list) {
        tmp = list;
        list = list->next;
        free(tmp);
    }
}
