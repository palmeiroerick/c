int is_print(const char *str) {
    int i = 0;

    while (str[i]) {
        if (str[i] < ' ' || str[i] > '~')
            return 0;
        i++;
    }

    return 1;
}

int main(void) {
    return 0;
}