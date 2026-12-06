#include "libc.h"

int main(int argc, char *argv[]) {
    int i = 1;
    while (i < argc) {
        c_putstr(argv[i]);
        c_putchar('\n');
        i++;
    }
    return 0;
}