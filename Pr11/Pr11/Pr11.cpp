//Задание 17. Вычисление объема цилиндра
//Вычисление объема цилиндра.
//Введите исходные данные :
//Радиус основания(см) - 5.5
//Высота цилиндра(см) - 7
//Объем цилиндра : xxx см.куб.

//Задание 12. Вычисление сопротивления электрической цепи, состоящей из двух последовательно соединенных сопротивлений
//Вычисление сопротивления электрической цепи
//при последовательном соединении сопротивлений.
//Введите исходные данные :
//Величина первого сопротивления(Ом) - 15
//Величина второго сопротивления(Ом) - 27.3
//Сопротивление цепи(последовательное соединение) : xxx ом

//Задание 26. Написать программу вычисления стоимости покупки, состоящей из нескольких тетрадей и такого же количества обложек к ним
//Цена тетради(руб.) - 2.75
//Цена обложки(руб.) - 0.5
//Количество комплектов(шт.) - 7
//Стоимость покупки : 22.75 руб.

//Задание 21. Пересчет веса из фунтов в килограммы(1 фунт — это 405, 9 грамма)
//Пересчет веса из фунтов в килограммы.
//Введите вес в фунтах - 5
//5 фунтов — это xxx кг

//Задание 27. Написать программу, которая вычисляет скорость, с которой спортсмен пробежал дистанцию
//Вычисление скорости бега
//Введите длину дистанции(метров) - 1000
//Введите время(минут.секунд) - 3.25
//Дистанция: 1000
//Время : 3 мин 25 сек = 205 сек
//Скорость : 17.56 км / час

#include "stdafx.h"
#define PI 3.141593

int _tmain(int argc, _TCHAR* argv[])
{
	printf("Task 17:\n");
	double V = 0.0;

	printf("Enter radius: ");
	double radius = 0.0;
	scanf("%lf", &radius);

	printf("Enter heihgt: ");
	double h = 0.0;
	scanf("%lf", &h);

	V = PI * radius * radius * h;
	printf("Cylinder volume: %lf cm.cube", V);


	printf("\nTask 12:\n");
	double summOhms = 0.0;

	printf("Enter radius: ");
	double ohms1 = 0.0;
	scanf("%lf", &ohms1);

	printf("Enter heihgt: ");
	double ohms2 = 0.0;
	scanf("%lf", &ohms2);

	summOhms = ohms1 + ohms2;
	printf("Circuit resistance (series connection): %lf ohms", summOhms);


	printf("\nTask 26:\n");
	double cost = 0.0;

	printf("Enter notebook price: ");
	double notebook = 0.0;
	scanf("%lf", &notebook);

	printf("Enter cover price: ");
	double cover = 0.0;
	scanf("%lf", &cover);

	printf("Enter quntity: ");
	double quantity = 0.0;
	scanf("%lf", &quantity);

	cost = quantity * (notebook + cover);
	printf("Purchase price: %lf rub.", cost);


	printf("\nTask 21:\n");
	double kilograms = 0.0;

	printf("Enter weight in pounds: ");
	double pounds = 0.0;
	scanf("%lf", &pounds);

	kilograms = pounds * 0.4059;
	printf("%.2lf pounds is %lf kg", pounds, kilograms);


	printf("\nTask 27:\n");
	double totalTime = 0.0;
	double speed = 0.0;

	printf("Enter distance (meters): ");
	double distance = 0.0;
	scanf("%lf", &distance);

	printf("Enter time (minutes.seconds): ");
	double timeInput = 0.0;
	scanf("%lf", &timeInput);

	int minutes = timeInput;
	double seconds = (timeInput - minutes) * 100;
	totalTime = minutes * 60 + seconds;

	speed = (distance / totalTime) * 3.6;

	printf("Distance: %lf m\n", distance);
	printf("Time: %d min %lf sec = %lf sec\n", minutes, seconds, totalTime);
	printf("Speed: %lf km/h\n", speed);

	return 0;
}