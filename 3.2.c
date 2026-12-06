// Программа А
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <math.h>

/**
 * @brief Считывает с клавиатуры целое число
 * @return Считанное значение
 */
int getInt();

/**
 * @brief Проверяет, является ли число неотрицательным
 * @param value проверяемое значение
 * @return true, если число больше либо равно нулю, иначе false
 */
bool isNonNegative(const int value);

/**
 * @brief Вычисляет сумму n членов ряда
 * @param n Верхняя граница суммы
 * @return Сумма ряда
 */
double calculate_sum(const int n);

/**
 * @brief Главная функция программы
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main(void) {
    const int n = getInt();
    if (!isNonNegative(n)) {
        printf("Error");
        return 1;
    }
    const double sum = calculate_sum(n);
    printf("%.6f\n", sum);
    return 0;
}

int getInt() {
    int val = 0;
    if (scanf("%d", &val) != 1) {
        printf("Ошибка: некорректный ввод данных.\n");
        exit(1);
    }
    return val;
}

bool isNonNegative(const int value) {
    return value >= 0;
}

double calculate_sum(const int n) {
    double sum = 0.0;
    double current_term = 1.0;
    for (int k = 0; k <= n; k++) {
        sum += current_term;
        current_term *= -1.0 / ((k + 1.0) * (k + 2.0));
    }
    return sum;
}


// Программа Б
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <math.h>

/**
 * @brief Считывает с клавиатуры значение с плавающей точкой
 * @return Считанное значение
 */
double getDouble();

/**
 * @brief Проверяет, является ли число положительным
 * @param value проверяемое значение
 * @return true, если число строго больше нуля, иначе false
 */
bool isPositive(const double value);

/**
 * @brief Вычисляет сумму членов ряда, по модулю больших либо равных e
 * @param e Точность вычислений
 * @return Сумма ряда
 */
double calculate_sum(const double e);

/**
 * @brief Главная функция программы
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main(void) {
    const double e = getDouble();
    if (!isPositive(e)) {
        printf("Error");
        return 1;
    }
    const double sum = calculate_sum(e);
    printf("%.6f\n", sum);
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

double calculate_sum(const double e) {
    double sum = 0.0;
    double current_term = 1.0;
    int k = 0;
    while (fabs(current_term) >= e) {
        sum += current_term;
        current_term *= -1.0 / ((k + 1.0) * (k + 2.0));
        k++;
    }
    return sum;
}
