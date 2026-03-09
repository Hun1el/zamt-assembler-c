#include <iostream>
#include <string.h>

int main()
{
	setlocale(LC_ALL, "Russian");
	// Задание 1. Даны три целых числа: A, B, C. Проверить истинность высказывания: «Ровно одно из чисел A, B, C положительное».
	printf("Задание 1.\n");
	printf("Введите A: ");
	int A = 0;
	scanf("%d", &A);

	printf("Введите B: ");
	int B = 0;
	scanf("%d", &B);

	printf("Введите C: ");
	int C = 0;
	scanf("%d", &C);

	int count = 0;

	if (A > 0)
	{
		count++;
	}
	if (B > 0)
	{
		count++;
	}
	if (C > 0)
	{
		count++;
	}
	if (count == 1)
	{
		printf("Ровно одно из чисел %d, %d, %d положительное!\n", A, B, C);
	}
	else
	{
		printf("Высказывание ложно!\n");
	}

	// Задание 2. Даны два целых положительных числа A и B (число A < B). Вывести все четные числа, расположенные между данными числами (не включая сами эти числа), в порядке их убывания, а также количество этих чисел и их сумму.
	printf("\nЗадание 2.\n");
m21:
	printf("Введите A: ");
	int A1 = 0;
	scanf("%d", &A1);

	printf("Введите B: ");
	int B1 = 0;
	scanf("%d", &B1);

	if (A1 >= B1) 
	{
		printf("A должно быть меньше B");
		goto m21;
	}

	int count1 = 0;
	int sum = 0;

	for (int i = B1 - 1; i > A1; i--) 
	{
		if (i % 2 == 0) 
		{
			count1++;
			sum += i;
		}
	}

	printf("\nКоличество чётных чисел: %d\n", count1);
	printf("Сумма чётных чисел: %d\n", sum);

	// Задание 4. Вводится строка, состоящая из слов, разделенных подчеркиваниями. Найти и вывести все слова, начинающиеся на гласную букву.
	printf("\nЗадание 4.\n");
	printf("Введите строку: ");

	while (getchar() != '\n');

	char str1[1000];
	fgets(str1, sizeof(str1), stdin);

	char* word = strtok(str1, "_");

	printf("Слова, начинающиеся на гласную:\n");

	while (word != NULL) {
		char first = word[0];

		if (first == 'а' || first == 'е' || first == 'ё' || first == 'и' ||
			first == 'о' || first == 'у' || first == 'ы' || first == 'э' ||
			first == 'ю' || first == 'я' ||
			first == 'А' || first == 'Е' || first == 'Ё' || first == 'И' ||
			first == 'О' || first == 'У' || first == 'Ы' || first == 'Э' ||
			first == 'Ю' || first == 'Я' ||
			first == 'a' || first == 'e' || first == 'i' || first == 'o' || first == 'u' ||
			first == 'A' || first == 'E' || first == 'I' || first == 'O' || first == 'U') {
			printf("%s\n", word);
		}

		word = strtok(NULL, "_");
	}

	// Задание 5. 
	printf("\nЗадание 5.\n");
	printf("Введите строку: ");
	char str[1000];
	fgets(str, sizeof(str), stdin);

	int fir = 0;
	int sec = -1;
	int thir = -1;

	for (int i = 0; str[i] != '\0'; i++) 
	{
		if (str[i] == '=') 
		{
			fir++;
			if (fir == 2) 
			{
				sec = i;
			}
			if (fir == 3) 
			{
				thir = i;
				break;
			}
		}
	}

	if (fir < 3) 
	{
		printf("Вся строка: %s\n", str);
	}
	else 
	{
		for (int i = sec + 1; i < thir; i++) 
		{
			printf("%c", str[i]);
		}
		printf("\n");
	}
	return 0;
}