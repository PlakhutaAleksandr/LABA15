#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

#define ROW 50
#define COL 50

double min_in_row(const int a[][COL], int cols, int row_idx);

int main() {
    setlocale(LC_ALL, "Russian");

    int a[ROW][COL];
    int n, m;
    int target_row;

    printf("Введите количество строк (1..%d): ", ROW);
    if (scanf("%d", &n) != 1 || n <= 0 || n > ROW) {
        printf("Ошибка: некорректное количество строк.\n");
        return 1;
    }

    printf("Введите количество столбцов (1..%d): ", COL);
    if (scanf("%d", &m) != 1 || m <= 0 || m > COL) {
        printf("Ошибка: некорректное количество столбцов.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            a[i][j] = i + j;
        }
    }

    printf("\nТаблица элементов (строка \\ столбец):\n     ");
    for (int j = 0; j < m; j++) {
        printf("%4d", j);
    }
    printf("\n");

    for (int i = 0; i < n; i++) {
        printf("%4d ", i);
        for (int j = 0; j < m; j++) {
            printf("%4d", a[i][j]);
        }
        printf("\n");
    }

    printf("\nВведите номер строки для поиска минимума (0..%d): ", n - 1);
    if (scanf("%d", &target_row) != 1 || target_row < 0 || target_row >= n) {
        printf("Ошибка: некорректный номер строки.\n");
        return 1;
    }

    printf("Минимальный элемент в строке %d: %.0lf\n",
        target_row, min_in_row(a, m, target_row));

    return 0;
}

double min_in_row(const int a[][COL], int cols, int row_idx) {
    int min_val = a[row_idx][0];
    for (int j = 1; j < cols; j++) {
        if (a[row_idx][j] < min_val) {
            min_val = a[row_idx][j];
        }
    }
    return (double)min_val;
}