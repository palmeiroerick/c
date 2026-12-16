#include <stdio.h>
#include <stdlib.h>

char *strjoin(int size, char **strs, char *sep) {
    if (!strs || size <= 0) {
        char *str = malloc(1);
        if (str == NULL) return NULL;
        str[0] = '\0';
        return str;
    }

    size_t len = 0;
    int i = 0;
    while (i < size) {
        char *str = strs[i];
        while (*str++) len++;
        i++;
    }

    size_t sep_len = 0;
    while (sep[sep_len] != '\0') sep_len++;
    len += sep_len * (size - 1);

    char *str = malloc(sizeof(char) * (len + 1));
    char *str_ptr = str;
    
    i = 0;
    while (i < size) {
        char *curr_str = strs[i];
        while (*curr_str != '\0') *str_ptr++ = *curr_str++;

        if (i < size - 1) {
            char *sep_ptr = sep;
            while (*sep_ptr != '\0') *str_ptr++ = *sep_ptr++;
        }

        i++;
    }

    *str_ptr = '\0';

    return str;
}

int main() {
    char **strs = (char *[]){ "Hello", "World!" };
    char *hello = strjoin(2, strs, ", ");
    strs = (char *[]){ "Hello", "Mom!" };
    char *mom = strjoin(2, strs, ", ");
    strs = (char *[]){ hello, mom };
    char *join = strjoin(2, strs, " ");
    printf("%s\n", hello);
    free(hello);
    printf("%s\n", mom);
    free(mom);
    printf("%s\n", join);
    free(join);
    return 0;
}