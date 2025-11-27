#include "lab11_1.h"

int count_comma_dash(const char* filename) {
    FILE* f = fopen(filename, "r");
    if (f == NULL) {
        return -1;
    }

    int count = 0;
    int prev = EOF;
    int curr;

    while ((curr = fgetc(f)) != EOF) {
        if (prev == ',' && curr == '-') {
            count++;
        }
        prev = curr;
    }

    fclose(f);
    return count;
}

void create_test_file(const char* filename) {
    FILE* f = fopen(filename, "w");
    if (f != NULL) {
        fprintf(f, "Hello,- world!\n");
        fprintf(f, "Test case,- success.\n");
        fprintf(f, "No match here, - .\n");
        fclose(f);
    }
}