#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <stdbool.h>

/**
 * @brief Перечисление для выбора формулы вычисления
 */
enum FormulaChoice {
    /** @brief Вычисление периметра */
    CHOICE_PERIMETER = 1,
    /** @brief Вычисление площади */
    CHOICE_AREA = 2
};

/**
 * @brief Считывает с клавиатуры значение с плавающей точкой
 * @return Считанное значение
 */
double getDouble();

/**
 * @brief Считывает с клавиатуры целое число
 * @return Считанное значение
 */
int getInt();

/**
 * @brief Проверяет, является ли число положительным
 * @param value проверяемое значение
 * @return true, если число строго больше нуля, иначе false
 */
bool isPositive(const double value);

/**
 * @brief Проверяет корректность длин катетов прямоугольного треугольника
 * @param a длина первого катета
 * @param b длина второго катета
 * @return true, если оба катета положительны, иначе false
 */
bool isValidLegs(const double a, const double b);

/**
 * @brief Вычисляет периметр прямоугольного треугольника
 * @param a длина первого катета
 * @param b длина второго катета
 * @return Периметр прямоугольного треугольника
 */
double perimeter(const double a, const double b);

/**
 * @brief Вычисляет площадь прямоугольного треугольника
 * @param a длина первого катета
 * @param b длина второго катета
 * @return Площадь прямоугольного треугольника
 */
double area(const double a, const double b);

/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main(void) {
    const double a = getDouble();
    const double b = getDouble();
    const int choice_input = getInt();
    if (!isValidLegs(a, b)) {
        printf("Ошибка: длины катетов должны быть положительными.\n");
        return 1;
    }
    const enum FormulaChoice choice = (enum FormulaChoice)choice_input;
    switch (choice) {
        case CHOICE_PERIMETER:
            printf("%.3f\n", perimeter(a, b));
            break;
        case CHOICE_AREA:
            printf("%.3f\n", area(a, b));
            break;
        default:
            printf("Ошибка: некорректный выбор формулы.\n");
            return 1;
    }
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

int getInt() {
    int val = 0;
    if (scanf("%d", &val) != 1) {
        printf("Ошибка: некорректный ввод данных.\n");
        exit(1);
    }
    return val;
}

bool isPositive(const double value) {
    return value > 0.0;
}

bool isValidLegs(const double a, const double b) {
    return isPositive(a) && isPositive(b);
}

double perimeter(const double a, const double b) {
    return a + b + sqrt(pow(a, 2) + pow(b, 2));
}

double area(const double a, const double b) {
    return (a * b) / 2.0;
}
