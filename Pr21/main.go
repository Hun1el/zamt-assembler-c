// Pr21 project main.go
package main

import (
	"fmt"
)

// ВАРИАНТ № А16/Б30
// 1. Дано целое число N (N > 0). Вывести произведение 1*2*3*...*N. Чтобы избежать целочисленного переполнения,
// вычислять это произведение с помощью вещественной переменной и выводить его на экран как вещественное число.
// 2. Задано целое положительное четырехзначное число N (N > 0). Найти сумму между произведениями первых двух и последних двух его цифр.
// 3. Проверить истинность высказывания: "Данное целое положительное число является нечетным трехзначным числом".
// 4. Проверить истинность высказывания: "Все цифры данного целого положительного четырехзначного числа различны".
// 5. Единицы длины пронумерованы следующим образом: 1 - дециметр, 2 - километр, 3 - метр, 4 - миллиметр, 5 - сантиметр.
// Дан номер единицы длины (целое число в диапазоне от 1 до 5) и длина отрезка в этих единицах (вещественное число). Найти длину отрезка в метрах.

func main() {
	fmt.Println("Задание 1.")
	fmt.Println("Введите целое число N (N > 0):")
	var N int
	fmt.Scan(&N)

	var prod float64 = 1.0
	for i := 1; i <= N; i++ {
		prod *= float64(i)
	}

	fmt.Printf("Произведение числа %d = %.1f\n", N, prod)

	fmt.Println("Задание 2.")
	var M int
	for {
		fmt.Println("Введите целое положительное четырехзначное число M (M > 0):")
		fmt.Scan(&M)

		if M < 1000 || M > 9999 {
			fmt.Println("Число должно быть четырёхзначным!")
			continue
		}

		break
	}

	var one int = M / 1000
	var two int = (M / 100) % 10
	var three int = (M / 10) % 10
	var four int = M % 10

	var summ int = one*two + three*four
	fmt.Printf("Сумма между произведением первых двух и последних двух чисел: %d\n", summ)

	fmt.Println("Задание 3.")
	for {
		fmt.Println("Введите целое положительное число:")
		var num int
		fmt.Scan(&num)

		if num < 100 || num > 999 {
			fmt.Println("Число НЕ является трехзначным!")
			continue
		}

		if num%2 != 0 {
			fmt.Println("Число является нечетным трехзначным числом: true")
		} else {
			fmt.Println("Число НЕ является нечетным трехзначным числом: false")
		}

		break
	}

	fmt.Println("Задание 4.")
	for {
		fmt.Println("Введите целое положительное четырехзначное число:")
		var number int
		fmt.Scan(&number)

		if number < 1000 || number > 9999 {
			fmt.Println("Число должно быть четырёхзначным!")
			continue
		}

		var n1 int = number / 1000
		var n2 int = (number / 100) % 10
		var n3 int = (number / 10) % 10
		var n4 int = number % 10

		if n1 != n2 && n1 != n3 && n1 != n4 && n2 != n3 && n2 != n4 && n3 != n4 {
			fmt.Println("Все цифры данного четырехзначного числа различны: true")
		} else {
			fmt.Println("Цифры данного четырехзначного числа повторяются: false")
		}

		break
	}

	fmt.Println("Задание 5.")
	fmt.Println("Введите номер единицы (1-5):")
	var unit int
	fmt.Scan(&unit)

	fmt.Println("Введите длину отрезка:")
	var length float64
	fmt.Scan(&length)

	var meters float64
	switch unit {
	case 1: // дм
		meters = length * 0.1
	case 2: // км
		meters = length * 1000
	case 3: // м
		meters = length
	case 4: // мм
		meters = length * 0.001
	case 5: // см
		meters = length * 0.01
	default:
		fmt.Println("Неправильный номер единицы.")
		return
	}
	fmt.Printf("Длина отрезка в метрах = %.3f м\n", meters)
}
