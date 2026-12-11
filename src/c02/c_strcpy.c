#include <stdint.h>
#include "libc.h"

void putstrmem(char *str) {
    char digits[16] = {
        '0', '1', '2', '3', '4', '5', '6', '7', '8', '9', 'a', 'b', 'c', 'd', 'e', 'f'
    };

    int size = sizeof(uintptr_t) * 2;

    char address_str[size + 3];
    address_str[0] = '0';
    address_str[1] = 'x';

    uintptr_t address, high_nibble, low_nibble;

    address = (uintptr_t)str;

    high_nibble = address / 16;
    low_nibble = address % 16;
    address_str[2] = digits[low_nibble];

    int i = 2;
    while (i < size + 2) {
        low_nibble = high_nibble % 16;
        high_nibble = high_nibble / 16;
        address_str[i] = digits[low_nibble];
        i++;
    }

    address_str[i] = '\0';

    c_putstr(address_str);
    c_putstr(" -> ");
    c_putstr(str);
    c_putstr("\n");
}

char *c_strcpy(char *dest, const char *src) {
    int i = 0;

    while (src[i]) {
        dest[i] = src[i];
        i++;
    }

    dest[i] = '\0';

    return dest;
}

int main(void) {
    char *hello = "Hello, World!";
    char copy[14];

    c_strcpy(copy, hello);
    putstrmem(hello);
    putstrmem(copy);
    return 0;
}