#include "libc.h"

int main(int argc, char *argv[]) {
    (void)argc;
    c_putstr(argv[0]);
    return 0;
}