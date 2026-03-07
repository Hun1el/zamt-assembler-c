#include <iostream>

int Task01(int number) 
{
	int one = number / 10000;
	int two = (number / 1000) % 10;
	int three = (number / 100) % 10;
	int four = (number / 10) % 10;
	int five = number % 10;

	if (one != two && one != three && one != four && one != five && two != three && two != four && two != five && three != four && three != five && four != five) 
	{
		return 1;
	}
	else
	{
		return 0;
	}
}

int Task02(int M) 
{
	return M / 1000;
}

int Calc(int A, int B, int Op) 
{
	if (Op == 1)
	{
		return A - B;
	}
	else if (Op == 2)
	{
		return A * B;
	}
	else if (Op == 3)
	{
		return A / B;
	}
	else if (Op == 4)
	{
		return A + B;
	}
}

int main()
{
	setlocale(LC_ALL, "Russian");

	// Задание 1. Проверить истинность высказывания: "Все цифры данного целого положительного пятизначного числа различны".
	printf("Задание 1.\n");

	int number;
m11:
	printf("Введите целое положительное пятизначное число: ");
	scanf("%d", &number);

	if (number < 10000 || number > 99999)
	{
		printf("Число должно быть пятизначным!\n");
		goto m11;
	}

	int result1 = Task01(number);
	if (result1)
	{
		printf("Все цифры данного целого положительного пятизначного числа различны.");
	}
	else
	{
		printf("Высказывание ложно!");
	}

	// Задание 2. Дана масса M в килограммах. Используя операцию деления нацело, найти количество полных тонн в ней (1 тонна = 1000 кг).
	printf("\n\nЗадание 2.\n");

	int M;
	printf("Введите массу в килограммах: ");
	scanf("%d", &M);

	int tons = Task02(M);
	printf("Полных тонн: %d", tons);

	// Задание 3.
	printf("\n\nЗадание 3.\n");

	int A;
	int B;
	int Op;

m31:
	printf("Введите A (A > 0): ");
	scanf("%d", &A);

	printf("Введите B (B > 0): ");
	scanf("%d", &B);

	if (A == 0 || B == 0)
	{
		printf("Числа должны быть не нулевыми.\n");
		goto m31;
	}
m32:
	printf("Выберите операцию (1 — вычитание, 2 — умножение, 3 — деление, 4 — сложение): ");
	scanf("%d", &Op);
	
	if (Op < 1 || Op > 4)
	{
		printf("Неверная операцияю. Выберите одну из следующих (1 — вычитание, 2 — умножение, 3 — деление, 4 — сложение).\n");
		goto m32;
	}

	int result2 = Calc(A, B, Op);
	printf("Ответ: %d", result2);
	return 0;
}