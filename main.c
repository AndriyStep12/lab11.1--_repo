#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include "lab11_1.h"

int main() {
    char filename[100];

    printf("Enter filename: ");
    if (scanf("%99s", filename) != 1) return 1;

    //create_test_file(filename);

    int result = count_comma_dash(filename);

    if (result == -1) {
        printf("Error: Could not open file '%s'\n", filename);
    }
    else {
        printf("Found %d pairs of \",-\"\n", result);
    }

    return 0;
}