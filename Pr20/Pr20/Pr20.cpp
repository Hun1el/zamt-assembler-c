#include <iostream>
# define M_PI 3.14159265358979323846

double DegToRad(double D) 
{
    return D * M_PI / 180;
}

int main()
{
    setlocale(LC_ALL, "Russian");

    printf("Задание 1.\n");
one:
    int a, b, c, middle;
    printf("Введите три целых ненулевых числа:\n");
    printf("Введите первое число: ");
    scanf("%d", &a);
    printf("Введите второе число: ");
    scanf("%d", &b);
    printf("Введите третье число: ");
    scanf("%d", &c);

    if (a == 0 || b == 0 || c == 0) 
    {
        printf("Числа должны быть ненулевые!");
        goto one;
    }

    if ((a > b && a < c) || (a > c && b < c)) 
    {
        middle = a;
    }
    else if ((b > a && b < c) || (b > c && b < a)) 
    {
        middle = b;
    }
    else 
    {
        middle = c;
    }

    printf("Среднее число: %d", middle);

    printf("\nЗадание 2.\n");
two:
    int num1, num2;
    printf("Введите два ненулевых целых числа: \n");
    printf("Введите первое число: ");
    scanf("%d", &num1);
    printf("Введите второе число: ");
    scanf("%d", &num2);

    if (num1 == 0 || num2 == 0)
    {
        printf("Числа должны быть ненулевые!");
        goto two;
    }

    int sum = num1 + num2;
    int diff = num1 - num2;
    int prod = num1 * num2;
    int priv = num1 / num2;

    printf("Сумма: %d\n", sum);
    printf("Разность: %d\n", diff);
    printf("Произведение: %d\n", prod);
    printf("Частное: %d", priv);

    printf("\nЗадание 4.\n");
four:
    int i;
    double D;
    for (i = 1; i <= 1; ++i) {
        printf("D:");
        scanf("%lf", &D);
        printf("Радианы: %f\n", DegToRad(D));
    }

    return 0;
}