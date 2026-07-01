/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
#include <stdio.h>
#include "tutor.h"
#include "read_line.h"

int main() {
    char code;
    struct tutor *tutor_list = NULL;

    printf("Operation Code: a for adding to the list, s for searching, d for deleting from the list, p for printing the list; q for quit.\n");

    for (;;) {
        printf("Enter operation code: ");
        scanf(" %c", &code);
        while (getchar() != '\n');

        switch (code) {
            case 'a': tutor_list = add_to_list(tutor_list); break;
            case 'd': tutor_list = delete_from_list(tutor_list); break;
            case 's': search_list(tutor_list); break;
            case 'p': print_list(tutor_list); break;
            case 'q': clear_list(tutor_list); return 0;
            default: printf("Illegal code\n");
        }
        printf("\n");
    }
}
