#include <stdio.h>
#include <stdlib.h>

int range(int **r, int min, int max) {
    int len = max - min;

    if (len <= 0) {
        *r = NULL;
        return -1;
    }

    *r = malloc(sizeof(int) * len);

    if (*r == NULL) {
        return -1;
    }

    int *ptr = *r;
    while (min < max) *ptr++ = min++;

    return len;
}

int main(void) {
    int *r = NULL;
    
    int len = range(&r, 32, 42);

    if (len == -1) {
        return 1;
    }

    int i = 0;
    while (i < 10) {
        printf("%i ", r[i]);
        i++;
    }

    free(r);
    
    return 0;
}