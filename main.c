// Лабораторная работа № 8, часть 1. Вариант 13.
// Прямоугольный параллелепипед.
#define _CRT_SECURE_NO_WARNINGS
#ifdef _WIN32
#include <windows.h>
#endif
#include <stdio.h>

// ===== Расчётные функции варианта =====

// Объём параллелепипеда с рёбрами a, b, c
double boxVolume(double a, double b, double c) {
    return a * b * c;
}

// Площадь полной поверхности параллелепипеда с рёбрами a, b, c
double boxSurface(double a, double b, double c) {
    return 2 * (a * b + b * c + a * c);
}

// ===== Главная функция: меню =====
int main(void) {
#ifdef _WIN32
    SetConsoleOutputCP(65001); // русские буквы в консоли Windows
#endif
    int choice;
    double a, b, c;
    do {
        printf("\n=== Вариант 13: прямоугольный параллелепипед ===\n");
        printf("1. Объём\n");
        printf("2. Площадь поверхности\n");
        printf("0. Выход\n");
        printf("Выберите пункт: ");
        scanf("%d", &choice);
        switch (choice) {
        case 1:
            printf("Введите рёбра a, b, c: ");
            scanf("%lf %lf %lf", &a, &b, &c);
            if (a <= 0 || b <= 0 || c <= 0)
                printf("Ошибка: рёбра должны быть больше нуля.\n");
            else
                printf("Объём = %g\n", boxVolume(a, b, c));
            break;
        case 2:
            printf("Введите рёбра a, b, c: ");
            scanf("%lf %lf %lf", &a, &b, &c);
            if (a <= 0 || b <= 0 || c <= 0)
                printf("Ошибка: рёбра должны быть больше нуля.\n");
            else
                printf("Площадь поверхности = %g\n", boxSurface(a, b, c));
            break;
        case 0:
            printf("Работа завершена.\n");
            break;
        default:
            printf("Такого пункта нет.\n");
        }
    } while (choice != 0);
    return 0;
}
