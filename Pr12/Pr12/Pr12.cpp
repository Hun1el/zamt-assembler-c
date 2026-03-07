#include <iostream>

const int sec_hours = 3600;
const int sec_minute = 60;

int main()
{
	setlocale(LC_ALL, "Russian");
	// Задание 1. Проверить истинность высказывания: "Все цифры данного целого положительного пятизначного числа введенного с клавиатуры различны".
	printf("Задание 1.");
m11:
	printf("\nВведите целое пятизначное положительное число: ");
	int number = 0;
	scanf("%d", &number);

	if (number > 99999 || number < 10000)
	{
		printf("Введеное число должно быть целым пятизначным.");
		goto m11;
	}
	int one = number / 10000;
	int two = (number / 1000) % 10;
	int three = (number / 100) % 10;
	int four = (number / 10) % 10;
	int five = number % 10;

	if (one != two && two != three && three != four && four != five) 
	{
		printf("Все числа различны");
	}
	else 
	{
		printf("Все числа НЕ различны");
	}

	// Задание 2. Дано количество часов, минут и секунд(1 час = 60 минут, 1 минута = 60 секунд).Вычислить и вывести общее количество секунд.
	printf("\nЗадание 2.");
	int total = 0;
	printf("\nВведите количество часов: ");
	int hours = 0;
	scanf("%d", &hours);

	printf("Введите количество минут: ");
	int minute = 0;
	scanf("%d", &minute);

	printf("Введите количество секунд: ");
	int sec = 0;
	scanf("%d", &sec);

	total = hours * sec_hours + minute * sec_minute + sec;
	printf("Общее количество секунд: %d", total);

    // Задание 3. Дано целое число N в диапазоне от -900 до 900. Вывести строку-описание данного числа, например: "положительное трехзначное число" или "отрицательное двузначное".
    printf("\nЗадание 3.");
    printf("\nВведите число (от -900 до 900): ");
    int N = 0;
    scanf("%d", &N);

    int absN = N < 0 ? -N : N;
    int digits;

    if (absN >= 100) {
        digits = 3;
    }
    else if (absN >= 10) {
        digits = 2;
    }
    else if (absN > 0) {
        digits = 1;
    }
    else {
        printf("ноль\n");
    }

    switch (N > 0) {
    case 1:
        switch (digits) {
        case 3:
            printf("Положительное трехзначное число\n");
            break;
        case 2:
            printf("Положительное двузначное число\n");
            break;
        case 1:
            printf("Положительное однозначное число\n");
            break;
        }
        break;
    case 0:
        switch (digits) {
        case 1:
            printf("Отрицательное однозначное число\n");
            break;
        case 2:
            printf("Отрицательное двузначное число\n");
            break;
        case 3:
            printf("Отрицательное трехзначное число\n");
            break;
        }
        break;
    }
	return 0;
}