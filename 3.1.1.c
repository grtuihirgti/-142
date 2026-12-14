
#include <stdio.h>
#include <math.h>
#include <stdlib.h>

/**
 * @brief Вычисляет значение функции по заданной формуле
 * @param x - значение переменной x
 * @return Рассчитанное значение
 */
double Y(const double x);

/**
 * @brief Считывает с клавиатуры значение с плавающей точкой
 * @return Считанное значение
 */
double getDouble();

/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main()
{
    printf("Введите начало интервала (0):\n");
    double beginning = getDouble();

    printf("Введите конец интервала (2):\n");
    double end = getDouble();

    printf("Введите шаг интервала (0.2):\n");
    double step = getDouble();

    if (step <= 0 || beginning > end)
    {
        printf("Ошибка ввода");
        return 1;
    }

    printf("x\t\t\tY\n");

    int count = (int)((end - beginning) / step + 1e-9);

    for (int i = 0; i <= count; i++)
    {
        double x = beginning + i * step;
        printf("%.2f\t\t%lf\n", x, Y(x));
    }

    return 0;
}

double Y(const double x)
{
    return 0.29 * pow(x, 3) + x - 1.2502;
}

double getDouble()
{
    double val = 0.0;

    if (scanf("%lf", &val) != 1)
    {
        printf("Ошибка");
        exit(1);
    }

    return val;
}
