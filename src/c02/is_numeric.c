int is_numeric(const char *str) {
    int i = 0;

    while (str[i]) {
        if (str[i] < '0' || str[i] > '9')
            return 0;
        i++;
    }

    return 1;
}

int main(void) {
    return 0;
}