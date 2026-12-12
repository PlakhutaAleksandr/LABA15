# Домашнее задание к работе 15

## Условие задач

<img width="1020" height="167" alt="image" src="https://github.com/user-attachments/assets/f4fda0d1-083a-473d-96f6-b7e20bc4b22f" />

## 1. Алгоритм и блок-схема.

### Алгоритм

1. **Начало**
2. **Инициализация:**
   - Задать константы `ROWS = 2` и `COLS = 22`.
   - Настроить русскую локаль (`setlocale(LC_ALL, "Russian")`) и инициализировать генератор случайных чисел (`srand((unsigned)time(NULL))`).
   - Объявить двумерный массив `int a[ROWS][COLS]`.
3. **Заполнение массива (`fill_scores(a)`):**
   - В цикле по `j` от `0` до `COLS - 1` заполнить `a[0][j]` (забито) и `a[1][j]` (пропущено) случайными целыми числами от `0` до `5` (`rand() % 6`).
4. **Вывод таблицы результатов (`print_scores(a)`):**
   - Вывести строку «Забито:» и в цикле по `j` от `0` до `COLS - 1` вывести все элементы `a[0][j]`.
   - Вывести строку «Пропущено:» и в цикле по `j` от `0` до `COLS - 1` вывести все элементы `a[1][j]`.
5. **Подсчёт и вывод общего числа очков (`calc_points(a)`):**
   - Инициализировать счётчик очков `pts = 0`.
   - В цикле по `j` от `0` до `COLS - 1` сравнить `a[0][j]` и `a[1][j]`:
     - Если `a[0][j] > a[1][j]`, прибавить `3` очка (`pts += 3`).
     - Иначе если `a[0][j] == a[1][j]`, прибавить `1` очко (`pts += 1`).
   - Вывести итоговое значение `pts` на экран.
6. **Конец**

### Блок-схема

<img width="749" height="2748" alt="Диаграмма без названия-Страница-7 drawio" src="https://github.com/user-attachments/assets/eb240ce3-cee1-45b6-a99c-5e3647de76e7" />


## 2. Реализация программы

```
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
```

## 3. Результаты работы программы

<img width="1611" height="176" alt="image" src="https://github.com/user-attachments/assets/fb09f17a-d92d-4e7e-bc85-fb79b8ce0025" />


## 4. Информация о разработчике

Плахута Александр Андреевич, бТИИ-262
