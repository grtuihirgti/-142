
#include <stdio.h>
#include <stdlib.h>

/**
 * @brief Вычисляет сумму всех четных натуральных чисел от 1 до 100
 * @return Рассчитанная сумма
 */
int sumEvenNumbers();

/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main()
{
    int result = sumEvenNumbers();

    printf("Сумма всех четных натуральных чисел от 1 до 100 = %d\n", result);

    return 0;
}

int sumEvenNumbers()
{
    int sum = 0;

    for (int i = 2; i <= 100; i += 2)
    {
        sum += i;
    }

    return sum;
}
