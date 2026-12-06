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
 * @brief Проверяет корректность размеров кирпича и отверстия
 * @param x Сторона x кирпича
 * @param y Сторона y кирпича
 * @param z Сторона z кирпича
 * @param r Сторона r отверстия
 * @param s Сторона s отверстия
 * @return true, если все размеры положительны, иначе false
 */
bool isValidSizes(const double x, const double y, const double z, const double r, const double s);

/**
 * @brief Проверяет, пройдет ли кирпич сквозь отверстие
 * @param x Сторона x кирпича
 * @param y Сторона y кирпича
 * @param z Сторона z кирпича
 * @param r Сторона r отверстия
 * @param s Сторона s отверстия
 * @return true, если кирпич пройдет, иначе false
 */
bool checkFit(const double x, const double y, const double z, const double r, const double s);

/**
 * @brief Главная функция программы
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main(void) {
    const double x = getDouble();
    const double y = getDouble();
    const double z = getDouble();
    const double r = getDouble();
    const double s = getDouble();
    if (!isValidSizes(x, y, z, r, s)) {
        printf("Error");
        return 1;
    }
    const bool result = checkFit(x, y, z, r, s);
    printf("%d\n", result);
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

bool isValidSizes(const double x, const double y, const double z, const double r, const double s) {
    return isPositive(x) && isPositive(y) && isPositive(z) && isPositive(r) && isPositive(s);
}

bool checkFit(const double x, const double y, const double z, const double r, const double s) {
    const double rmin = fmin(r, s);
    const double rmax = fmax(r, s);
    return (fmax(x, y) <= rmax && fmin(x, y) <= rmin)
        || (fmax(x, z) <= rmax && fmin(x, z) <= rmin)
        || (fmax(y, z) <= rmax && fmin(y, z) <= rmin);
}
