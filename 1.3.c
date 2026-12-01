#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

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
 * @brief Вычисляет силу тяжести, действующую на объект
 * @param m масса объекта в килограммах
 * @param g ускорение свободного падения
 * @return Рассчитанное значение силы тяжести
 */
double gravityForce(const double m, const double g);

/**
 * @brief Вычисляет вес объекта, покоящегося на горизонтальной опоре
 * @param m масса объекта в килограммах
 * @param g ускорение свободного падения
 * @return Рассчитанное значение веса
 */
double weight(const double m, const double g);

/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main()
{
    const double m = getDouble();
    const double GRAVITY = 9.81;
    if (!isPositive(m))
    {
        printf("Ошибка: масса должна быть положительной.\n");
        return 1;
    }
    printf("Сила тяжести: %.3f\n", gravityForce(m, GRAVITY));
    printf("Вес мешка: %.3f\n", weight(m, GRAVITY));
    return 0;
}

double getDouble()
{
    double val = 0.0;
    if (scanf("%lf", &val) != 1)
    {
        printf("Ошибка: некорректный ввод данных.\n");
        exit(1);
    }
    return val;
}

bool isPositive(const double value)
{
    return value > 0.0;
}

double gravityForce(const double m, const double g)
{
    return m * g;
}

double weight(const double m, const double g)
{
    return m * g;
}
