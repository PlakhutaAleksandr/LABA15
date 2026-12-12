#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

#define ROWS 2
#define COLS 22

void fill_scores(int a[ROWS][COLS]);
void print_scores(const int a[ROWS][COLS]);
int calc_points(const int a[ROWS][COLS]);

int main() {
    setlocale(LC_ALL, "Russian");
    srand((unsigned)time(NULL));

    int a[ROWS][COLS];

    fill_scores(a);
    print_scores(a);
    printf("\nОбщее число очков: %d\n", calc_points(a));

    return 0;
}

void fill_scores(int a[ROWS][COLS]) {
    for (int j = 0; j < COLS; j++) {
        a[0][j] = rand() % 6;
        a[1][j] = rand() % 6;
    }
}

void print_scores(const int a[ROWS][COLS]) {
    printf("Забито:    ");
    for (int j = 0; j < COLS; j++) {
        printf("%3d", a[0][j]);
    }
    printf("\nПропущено: ");
    for (int j = 0; j < COLS; j++) {
        printf("%3d", a[1][j]);
    }
    printf("\n");
}

int calc_points(const int a[ROWS][COLS]) {
    int pts = 0;
    for (int j = 0; j < COLS; j++) {
        if (a[0][j] > a[1][j]) {
            pts += 3;
        }
        else if (a[0][j] == a[1][j]) {
            pts += 1;
        }
    }
    return pts;
}