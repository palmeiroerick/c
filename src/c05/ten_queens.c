#include "libc.h"

#define N 10

int possibilities = 0;
char solution[N + 1] = "";

int occupied_column[N] = {0};
int occupied_diagonal_1[2 * N - 1] = {0};
int occupied_diagonal_2[2 * N - 1] = {0};

// # # # # 0
// # # # # 1
// # # # # 2
// # # # # 3
// 0 1 2 3

// int get_diagonal(int line, int column) {
//     // 0x0 -> 3, 1x1 -> 3, 2x2 -> 3, 3x3 -> 3.
//     if (line == column) return N - 1;

//     // 0x1 -> 4, 1x2 -> 4, 2x3 -> 4.
//     // 0x2 -> 5, 1x3 -> 5. 0x3 -> 6.
//     if (line < column) return (N - 1) + column - line;

//     // 1x0 -> 2, 2x1 -> 2, 3x2 -> 2.
//     // 2x0 -> 1, 3x1 -> 1. 3x0 -> 0.
//     if (line > column) return (N - 1) + column - line;
// } 

int valid_coord(int line, int column) {
    return !occupied_column[column]
        && !occupied_diagonal_1[N - 1 + column - line]
        && !occupied_diagonal_2[column + line];
}

void occupy_square(int line, int column) {
    solution[line] = column + '0';
    occupied_column[column] = 1;
    occupied_diagonal_1[N - 1 + column - line] = 1;
    occupied_diagonal_2[column + line] = 1;
}

void free_square(int line, int column) {
    occupied_column[column] = 0;
    occupied_diagonal_1[N - 1 + column - line] = 0;
    occupied_diagonal_2[column + line] = 0;
}

int four_queen(int line) {
    if (line == N) {
        solution[N] = '\0';
        c_putstr(solution);
        c_putchar('\n');
        possibilities++;
        return 0;
    }

    int column = 0;

    while (column < N) {
        if (valid_coord(line, column)) {
            occupy_square(line, column);
            four_queen(line + 1);
            free_square(line, column);
        }

        column++;
    }

    return possibilities;
}

int main(void) {
    four_queen(0);
    c_putnbr(possibilities);
    return 0;
}