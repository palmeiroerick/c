// #include "libc.h"
#include <stdio.h>
#include <stdlib.h>

int c_strlen(char *str) {
    int i = 0;

    while (str[i] != '\0') {
        i++;
    }

    return i;
}

char *r_strdup(char *s) {
    char *t = malloc(sizeof(char) * (c_strlen(s) + 1));

    if (t == NULL) {
        return NULL;
    }

    char *ptr = t;
    while (*s != '\0') {
        *ptr = *s;
        ptr++; s++;
    }

    *ptr = '\0';

    return t;
}

int main(void) {
    char *s = "Hello!";
    char *t = r_strdup(s);
    printf("s: %p -> %s\nt: %p -> %s\n", s, s, t, t);
    return 0;
}