#include <stdio.h>
#include <stdlib.h>

/**
 * @brief Считывает число с клавиатуры
 * @return Считанное значение
 */
double getDouble();

/**
 * @brief Проверяет, что сторона является положительным числом
 * @param side - сторона кирпича или отверстия
 */
void checkSide(const double side);

/**
 * @brief Проверяет, пройдет ли кирпич через отверстие
 * @param x, y, z - стороны кирпича
 * @param r, s - стороны отверстия
 * @return 1, если кирпич пройдет, иначе 0
 */
int canPass(const double x, const double y, const double z,
            const double r, const double s);

/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно
 */
int main()
{
    printf("Enter x, y, z: ");
    double x = getDouble();
    double y = getDouble();
    double z = getDouble();

    checkSide(x);
    checkSide(y);
    checkSide(z);

    printf("Enter r, s: ");
    double r = getDouble();
    double s = getDouble();

    checkSide(r);
    checkSide(s);

    if (canPass(x, y, z, r, s))
        printf("YES\n");
    else
        printf("NO\n");

    return 0;
}

double getDouble()
{
    double side = 0.0;

    if (scanf("%lf", &side) != 1)
    {
        printf("Error");
        exit(1);
    }

    return side;
}

void checkSide(const double side)
{
    if (side <= 0)
    {
        printf("Error");
        exit(1);
    }
}

int canPass(const double x, const double y, const double z,
            const double r, const double s)
{
    if ((x <= r && y <= s) || (x <= s && y <= r))
        return 1;

    if ((x <= r && z <= s) || (x <= s && z <= r))
        return 1;

    if ((y <= r && z <= s) || (y <= s && z <= r))
        return 1;

    return 0;
}
