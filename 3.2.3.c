
#include <stdlib.h>
#include <stdio.h>

/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main()
{
    int N;

    printf("Введите количество чисел N:\n");

    if (scanf("%d", &N) != 1 || N <= 0)
    {
        printf("Ошибка");
        return 1;
    }

    double x;
    double max;

    printf("Введите вещественные числа:\n");

    for (int i = 1; i <= N; i++)
    {
        if (scanf("%lf", &x) != 1)
        {
            printf("Ошибка");
            return 1;
        }

        if (i == 1)
        {
            max = x;
        }

        if (x > max)
        {
            max = x;
        }
    }

    printf("Максимальное значение = %.15f\n", max);

    return 0;
}
