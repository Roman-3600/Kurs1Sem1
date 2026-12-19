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
- @param value проверяемое значение
- @return true, если число строго больше нуля, иначе false
 */
bool isPositive(const double value);

/**
- @brief Проверяет корректность параметров табулирования
- @param x_start Начало интервала
- @param x_end Конец интервала
- @param dx Шаг табулирования
- @return true, если шаг положителен и начало не больше конца, иначе false
 */
bool isValidParams(const double x_start, const double x_end, const double dx);

/**
- @brief Вычисляет значение функции y(x)
- @param x Значение аргумента x
- @return Значение функции y
 */
double calculate_y(const double x);

/**
- @brief Табулирует функцию на заданном интервале и выводит результаты
- @param x_start Начало интервала
- @param x_end Конец интервала
- @param dx Шаг табулирования
 */
void tabulate_function(const double x_start, const double x_end, const double dx);

/**
- @brief Главная функция программы
- @return 0, если программа выполнена корректно, иначе не 0
 */
int main(void) {
    const double x_start = getDouble();
    const double x_end = getDouble();
    const double dx = getDouble();
    if (!isValidParams(x_start, x_end, dx)) {
        printf("Error");
        return 1;
    }
    tabulate_function(x_start, x_end, dx);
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

bool isValidParams(const double x_start, const double x_end, const double dx) {
    return isPositive(dx) && x_start <= x_end;
}

double calculate_y(const double x) {
    return 0.29 * pow(x, 3) + x - 1.2502;
}

void tabulate_function(const double x_start, const double x_end, const double dx) {
    for (double x = x_start; x <= x_end + DBL_EPSILON; x += dx) {
        const double y = calculate_y(x);
        printf("%.3f %.3f\n", x, y);
    }
}
