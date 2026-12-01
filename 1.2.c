#include <stdio.h>
#include <math.h>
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
 * @brief Вычисляет площадь грани куба
 * @param edge длина ребра куба
 * @return Рассчитанная площадь грани
 */
double faceArea(const double edge);

/**
 * @brief Вычисляет площадь полной поверхности куба
 * @param edge длина ребра куба
 * @return Рассчитанная площадь полной поверхности
 */
double totalSurfaceArea(const double edge);

/**
 * @brief Вычисляет объем куба
 * @param edge длина ребра куба
 * @return Рассчитанный объем
 */
double volume(const double edge);

/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main()
{
    const double edge = getDouble();
    if (!isPositive(edge))
    {
        printf("Ошибка: длина ребра должна быть положительной.\n");
        return 1;
    }
    printf("Площадь грани куба: %.3f\n", faceArea(edge));
    printf("Площадь полной поверхности куба: %.3f\n", totalSurfaceArea(edge));
    printf("Объем куба: %.3f\n", volume(edge));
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

double faceArea(const double edge)
{
    return pow(edge, 2);
}

double totalSurfaceArea(const double edge)
{
    return 6 * pow(edge, 2);
}

double volume(const double edge)
{
    return pow(edge, 3);
}
