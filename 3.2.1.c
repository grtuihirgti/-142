
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

/**
 * @brief Считывает целое число с клавиатуры
 * @return Считанное значение
 */
int getInt();

/**
 * @brief Считывает вещественное число с клавиатуры
 * @return Считанное значение
 */
double getDouble();

/**
 * @brief Проверяет правильность n
 * @param n - количество членов ряда
 */
void checkN(const int n);

/**
 * @brief Проверяет правильность e
 * @param e - заданная точность
 */
void checkE(const double e);

/**
 * @brief Вычисляет сумму первых n членов ряда
 * @param n - количество членов ряда
 * @param variant - номер варианта
 * @return Рассчитанная сумма
 */
double sum_calculate(const int n, const int variant);

/**
 * @brief Вычисляет сумму членов ряда, модуль которых не меньше e
 * @param e - заданное число
 * @param variant - номер варианта
 * @return Рассчитанная сумма
 */
double sum_e_calculate(const double e, const int variant);

int main()
{
    printf("Введите номер варианта (1, 2 или 3):\n");
    int variant = getInt();

    if (variant < 1 || variant > 3)
    {
        printf("Ошибка");
        exit(1);
    }

    printf("Введите n - количество членов ряда:\n");
    int n = getInt();
    checkN(n);

    printf("Введите e:\n");
    double e = getDouble();
    checkE(e);

    double sum = sum_calculate(n, variant);
    double sum_e = sum_e_calculate(e, variant);

    printf("Сумма первых n членов = %.15f\n", sum);
    printf("Сумма членов, модуль которых не меньше e = %.15f\n", sum_e);

    return 0;
}

double sum_calculate(const int n, const int variant)
{
    double sum = 0.0;
    double element;

    if (variant == 1)
        element = 1.0 / 12.0;
    else
        element = 1.0;

    for (int k = 0; k < n; k++)
    {
        sum += element;

        if (variant == 1)
            element = element * (-1.0) /
                      ((k + 3.0) * (k + 4.0));

        else if (variant == 2)
            element = element * (-1.0) /
                      ((k + 1.0) * (k + 2.0));

        else
            element = element * (-1.0) / (k + 1.0);
    }

    return sum;
}

double sum_e_calculate(const double e, const int variant)
{
    double sum = 0.0;
    double element;

    if (variant == 1)
        element = 1.0 / 12.0;
    else
        element = 1.0;

    int k = 0;

    while (fabs(element) >= e)
    {
        sum += element;

        if (variant == 1)
            element = element * (-1.0) /
                      ((k + 3.0) * (k + 4.0));

        else if (variant == 2)
            element = element * (-1.0) /
                      ((k + 1.0) * (k + 2.0));

        else
            element = element * (-1.0) / (k + 1.0);

        k++;
    }

    return sum;
}

int getInt()
{
    int n = 0;

    if (scanf("%d", &n) != 1)
    {
        printf("Ошибка ввода");
        exit(1);
    }

    return n;
}

double getDouble()
{
    double e = 0.0;

    if (scanf("%lf", &e) != 1)
    {
        printf("Ошибка ввода");
        exit(1);
    }

    return e;
}

void checkN(const int n)
{
    if (n <= 0)
    {
        printf("Ошибка: n должно быть положительным");
        exit(1);
    }
}

void checkE(const double e)
{
    if (e <= 0.0)
    {
        printf("Ошибка: e должно быть положительным");
        exit(1);
    }
}
