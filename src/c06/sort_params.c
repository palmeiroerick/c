#include "libc.h"

int less_than(char *s, char *t) {
    while (*s != '\0' && *t != '\0') {
        if (*s < *t) {
            return 1;
        }

        if (*s > *t) {
            return 0;
        }

        s++; t++;
    }

    if (*s != '\0') return 0;
    if (*t != '\0') return 1;

    return 0;
}

void sort(int size, char *s[]) {
    int i = 0;

    while (i < size) {
        int min = i;

        int j = i + 1;

        while (j < size) {
            if (less_than(s[j], s[min])) {
                min = j;
            }
            j++;
        }

        char *temp = s[i];
        s[i] = s[min];
        s[min] = temp;

        i++;
    }
}

int main(int argc, char *argv[]) {
    sort(argc - 1, &argv[1]);
    
    int i = 1;

    while (i < argc) {
        c_putstr(argv[i]);
        c_putchar('\n');
        i++;
    }

    return 0;
}