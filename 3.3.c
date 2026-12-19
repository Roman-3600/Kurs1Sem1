#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <math.h>
#include <float.h>

/**
- @brief Считывает с клавиатуры значение с плавающей точкой
- @return Считанное значение
 */
double getDouble();

/**
- @brief Проверяет, является ли число положительным
- @param value Проверяемое значение
- @return true, если число строго больше нуля, иначе false
 */
bool isPositive(const double value);

/**
- @brief Вычисляет точное значение функции y(x) = e^x
- @param x Значение аргумента
- @return Точное значение функции
 */
double calculate_y(const double x);

/**
- @brief Вычисляет приближенное значение суммы ряда для e^x до достижения заданной погрешности относительно y(x)
- @param x Значение аргумента
- @param eps Заданная точность
- @return Приближенная сумма функционального ряда
 */
double calculate_s(const double x, const double eps);

/**
- @brief Табулирует функцию и ряд на заданном интервале
- @param a Начало интервала
- @param b Конец интервала
- @param h Шаг табулирования
- @param eps Точность вычисления ряда
 */
void tabulate(const double a, const double b, const double h, const double eps);

/**
- @brief Главная функция программы
- @return 0, если программа выполнена корректно, иначе не 0
 */
int main(void) {
    const double a = getDouble();
    const double b = getDouble();
    const double h = getDouble();
    const double eps = getDouble();
    if (!isPositive(h) || !isPositive(eps) || a > b || eps < DBL_EPSILON) {
        printf("Error");
        return 1;
    }
    tabulate(a, b, h, eps);
    return 0;
}

double getDouble() {
    double val = 0.0;
    if (scanf("%lf", &val) != 1) {
        printf("Ошибка: некорректный ввод данных.\n");
        exit(1);
    }
    return val;
}

bool isPositive(const double value) {
    return value > 0.0;
}

double calculate_y(const double x) {
    return exp(x);
}

double calculate_s(const double x, const double eps) {
    const int max_iterations = 1000000;
    const double exact = calculate_y(x);
    double sum = 0.0;
    double term = 1.0;
    int n = 1;
    while (fabs(exact - sum) >= eps && n <= max_iterations) {
        sum += term;
        term *= x / n;
        n++;
    }
    return sum;
}

void tabulate(const double a, const double b, const double h, const double eps) {
    for (double x = a; x <= b + DBL_EPSILON; x += h) {
        const double y = calculate_y(x);
        const double s = calculate_s(x, eps);
        printf("%.2f %.5f %.5f\n", x, y, s);
    }
}
