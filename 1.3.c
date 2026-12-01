#include <stdio.h>

/**
* @brief Вычисляет силу тяжести
* @param mass масса мешка
* @return сила тяжести
*/
double gravity(const double mass);

/**
* @brief Вычисляет вес мешка
* @param mass масса мешка
* @return вес мешка
*/
double weight(const double mass);

/**
* @brief Считывает число с клавиатуры
* @return введенное значение
*/
double getDouble();

/**
* @brief Точка входа в программу
* @return 0, если программа выполнена корректно
*/
int main()
{
    double mass = getDouble();

    printf("Gravity force is %lf N\n", gravity(mass));
    printf("Weight is %lf N", weight(mass));

    return 0;
}

double gravity(const double mass)
{
    return mass * 9.8;
}

double weight(const double mass)
{
    return mass * 9.8;
}

double getDouble()
{
    double mass = 0.0;
    scanf("%lf", &mass);
    return mass;
}
