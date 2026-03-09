// Pr23 project main.go
package main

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
			fmt.Print("Задание 1.\n")
			var N int
			for {
				fmt.Print("Введите четырёхзначное положительное число: ")
				fmt.Scan(&N)
				if N > 0 && N >= 1000 && N <= 9999 {
					break
				} else {
					fmt.Println("\nЧисло должно быть положительным и четырёхзначным.")
				}
			}

			if AllDigitsEqual(N) {
				fmt.Println("\nВсе цифры числа одинаковые: True")
			} else {
				fmt.Println("\nВсе цифры числа одинаковые: False")
			}

		case 2:
			fmt.Print("Задание 2.\n")

			var M int
			for {
				fmt.Print("Введите размер массива (M >= 25): ")
				fmt.Scan(&M)
				if M >= 25 {
					break
				} else {
					fmt.Println("Размер массива должен быть не меньше 25.")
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
					arr[i] = rand.Intn(100) - 20
				}
			}

			fmt.Println("Исходный массив:", arr)

			newarr := SwapMinMax(arr)

			fmt.Println("Преобразованный массив:", newarr)
		case 3:
			fmt.Println("Задание 3. Пусто")
		case 4:
			fmt.Println("Задание 4.")
			var input string
			fmt.Print("Введите строку (без пробелов): ")
			fmt.Scan(&input)

			newStr, count := Task4(input)
			fmt.Println("Результат:", newStr)
			fmt.Printf("Количество замен: %d\n", count)
		case 5:

		default:
			fmt.Println("Некорректный выбор. Введите число от 0 до 5.")
		}
	}
}

// Задание 1.
func AllDigitsEqual(N int) bool {
	var d1 int = N / 1000
	var d2 int = (N / 100) % 10
	var d3 int = (N / 10) % 10
	var d4 int = N % 10

	return d1 == d2 && d2 == d3 && d3 == d4
}

// Задание 2.
func SwapMinMax(arr []int) []int {
	if len(arr) == 0 {
		return arr
	}

	minIndex, maxIndex := 0, 0
	for i := 1; i < len(arr); i++ {
		if arr[i] < arr[minIndex] {
			minIndex = i
		}
		if arr[i] > arr[maxIndex] {
			maxIndex = i
		}
	}

	arr[minIndex], arr[maxIndex] = arr[maxIndex], arr[minIndex]
	return arr
}

// Задание 4.
func Task4(s string) (string, int) {
	runes := []rune(s)
	count := 0

	for i := 1; i < len(runes); i += 2 {
		runes[i] = '%'
		count++
	}

	return string(runes), count
}
