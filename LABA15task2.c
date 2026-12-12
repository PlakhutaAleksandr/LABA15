#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

#define N 7

void fill_matrix(int a[N][N]);
void transpose_matrix(const int src[N][N], int dst[N][N]);
void print_matrix(const int a[N][N]);
int sum_col2_gt10(const int a[N][N]);

int main() {
    setlocale(LC_ALL, "Russian");
    srand((unsigned)time(NULL));

    int a[N][N];
    int t[N][N];

    fill_matrix(a);
    transpose_matrix(a, t);

    printf("Исходный массив:\n");
    print_matrix(a);

    printf("\nТранспонированный массив:\n");
    print_matrix(t);

    printf("\nСумма элементов второго столбца, больших 10: %d\n", sum_col2_gt10(a));

    return 0;
}

void fill_matrix(int a[N][N]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            a[i][j] = -10 + rand() % 21;
        }
    }
}

void transpose_matrix(const int src[N][N], int dst[N][N]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            dst[j][i] = src[i][j];
        }
    }
}

void print_matrix(const int a[N][N]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            printf("%4d", a[i][j]);
        }
        printf("\n");
    }
}

int sum_col2_gt10(const int a[N][N]) {
    int sum = 0;
    for (int i = 0; i < N; i++) {
        if (a[i][1] > 10) {
            sum += a[i][1];
        }
    }
    return sum;
}