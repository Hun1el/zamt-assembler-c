// Pr22 project main.go
package main

//1.Дан набор, состоящий из пяти целых ненулевых чисел. Найти количество положительных чисел в этом наборе.
//2.В вещественном массиве известны данные о количестве осадков, выпавших за каждый день месяца N (N - любой месяц в году). Найти общее число осадков, выпавших по четным числам месяца. Предоставить возможность пользователю реализовать заполнение элементов массива случайными (рандомными) числами.
//3.Дан целочисленный массив, состоящий из N элементов (N > 0). После каждого отрицательного элемента массива вставить элемент с нулевым значением.
//4.Написать функцию bool IsLeapYear(Y) логического типа, которая возвращает True, если год Y (целое положительное число) является високосным, и False в противном случае.
//5.Написать функцию double Factorial(N) вещественного типа, вычисляющую значение факториала N! = 1*2*…*N (N > 0 — параметр целого типа;

import (
	"fmt"
	"math/rand"
)

func main() {
	for {
		var choice int
		fmt.Println("\nВыберите задание (1–5) или 0 для выхода:")
		fmt.Scan(&choice)

		switch choice {
		case 0:
			fmt.Println("Выход!")
			return

		case 1:
			fmt.Print("Задание 1. ")
			var nums [5]int
			fmt.Println("Введите 5 целых ненулевых чисел:")

			for i := 0; i < 5; i++ {
				for {
					fmt.Printf("Число %d: ", i+1)
					fmt.Scan(&nums[i])
					if nums[i] != 0 {
						break
					} else {
						fmt.Println("Число не должно быть 0! Повторите ввод.")
					}
				}
			}

			var result int
			result = CountPositive(nums)
			fmt.Printf("Количество положительных чисел: %d\n", result)

		case 2:
			total := task2()
			fmt.Printf("Общее количество осадков за четные дни месяца: %.2f мм\n", total)

		case 3:
			fmt.Print("Задание 3. Вставка 0 после отрицательных элементов.\n")

			var M int
			for {
				fmt.Print("Введите размер массива (M >= 25): ")
				fmt.Scan(&M)
				if M >= 25 {
					break
				} else {
					fmt.Println("Ошибка! Размер массива должен быть не меньше 25.")
				}
			}

			arr := make([]int, M)

			var fillChoice int
			fmt.Print("Выберите способ заполнения массива (1 - вручную, 2 - случайно): ")
			fmt.Scan(&fillChoice)

			if fillChoice == 1 {
				fmt.Println("Введите элементы массива:")
				for i := 0; i < M; i++ {
					fmt.Printf("[%d] = ", i)
					fmt.Scan(&arr[i])
				}
			} else {
				fmt.Println("Массив заполнен случайными числами:")
				for i := 0; i < M; i++ {
					arr[i] = rand.Intn(41) - 20
				}
			}

			fmt.Println("Исходный массив:", arr)

			newarr := ZeroArray(arr)

			fmt.Println("Преобразованный массив:", newarr)

		case 4:
			fmt.Print("Задание 4. Проверка високосного года.\n")
			var year int
			for {
				fmt.Print("Введите год (>0): ")
				fmt.Scan(&year)
				if year > 0 {
					break
				} else {
					fmt.Println("Год должен быть положительным.")
				}
			}

			if IsLeapYear(year) {
				fmt.Printf("%d год является високосным.\n", year)
			} else {
				fmt.Printf("%d год не является високосным.\n", year)
			}

		case 5:
			fmt.Print("Задание 5. Вычисление факториала.\n")
			var N int
			for {
				fmt.Print("Введите число N (>0): ")
				fmt.Scan(&N)
				if N > 0 {
					break
				} else {
					fmt.Println("N должно быть положительным и больше 0.")
				}
			}

			fmt.Printf("Факториал %d! = %.0f\n", N, Factorial(N))

		default:
			fmt.Println("Некорректный выбор. Введите число от 0 до 5.")
		}
	}
}

// Задание 1.
func CountPositive(nums [5]int) int {
	count := 0
	for _, K := range nums {
		if K > 0 {
			count++
		}
	}
	return count
}

// Задание 2.
func DaysInMonth(month int) int {
	switch month {
	case 1, 3, 5, 7, 8, 10, 12:
		return 31
	case 4, 6, 9, 11:
		return 30
	case 2:
		return 28
	default:
		return 28
	}
}

func SumEvenDays(precipitations []float64) float64 {
	sum := 0.0
	for i := 1; i < len(precipitations); i += 2 {
		sum += precipitations[i]
	}
	return sum
}

func task2() float64 {
	var month int
	for {
		fmt.Print("Введите номер месяца (1-12): ")
		fmt.Scan(&month)
		if month >= 1 && month <= 12 {
			break
		} else {
			fmt.Println("Введите число от 1 до 12.")
		}
	}

	days := DaysInMonth(month)
	precipitations := make([]float64, days)

	for i := 0; i < days; i++ {
		precipitations[i] = rand.Float64() * 5
	}

	fmt.Println("Осадки по дням месяца:")
	for i := 0; i < days; i++ {
		fmt.Printf("День %d: %.2f мм\n", i+1, precipitations[i])
	}

	total := SumEvenDays(precipitations)
	return total
}

// Задание 3.
func ZeroArray(arr []int) []int {
	var result []int
	for i := 0; i < len(arr); i++ {
		result = append(result, arr[i])
		if arr[i] < 0 {
			result = append(result, 0)
		}
	}
	return result
}

// Задание 4.
func IsLeapYear(Y int) bool {
	if (Y%4 == 0 && Y%100 != 0) || (Y%400 == 0) {
		return true
	}
	return false
}

// Задание 5.
func Factorial(N int) float64 {
	var fact float64 = 1
	for i := 1; i <= N; i++ {
		fact = fact * float64(i)
	}
	return fact
}
