#include "libc.h"

int main(int argc, char *argv[]) {
    int i = argc - 1;
    while (0 < i) {
        c_putstr(argv[i]);
        c_putchar('\n');
        i--;
    } 
    return 0;
}