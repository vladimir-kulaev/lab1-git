// Автор: Кулаев В. Д., группа ПИ-62, вариант 13.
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
        printf("\n=== Калькулятор параллелепипеда. Вариант 13 ===\n");
        printf("1. Объём (V)\n");
        printf("2. Площадь полной поверхности (S)\n");
        printf("0. Выход\n");
        printf("Выберите пункт: ");
        scanf("%d", &choice);
        switch (choice) {
        case 1:
            printf("Введите длину a, ширину b и высоту c (в см): ");
            scanf("%lf %lf %lf", &a, &b, &c);
            if (a <= 0 || b <= 0 || c <= 0)
                printf("Ошибка: рёбра должны быть больше нуля.\n");
            else
                printf("Объём V = a*b*c = %g куб. см\n", boxVolume(a, b, c));
            break;
        case 2:
            printf("Введите длину a, ширину b и высоту c (в см): ");
            scanf("%lf %lf %lf", &a, &b, &c);
            if (a <= 0 || b <= 0 || c <= 0)
                printf("Ошибка: рёбра должны быть больше нуля.\n");
            else
                printf("Площадь S = 2(ab+bc+ac) = %g кв. см\n", boxSurface(a, b, c));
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
