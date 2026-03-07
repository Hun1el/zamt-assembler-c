// Pr24 project main.go
package main

import (
	"fmt"
	"math/rand"
	"strconv"
	"strings"
)

func main() {
	for {
		var choice int
		fmt.Println("\nВыберите задание (1–5) или 0 для выхода:")
		fmt.Scan(&choice)

		switch choice {
		case 0:
			fmt.Println("Выход из программы...")
			return

		case 1:
			var x, y int
			fmt.Print("Введите x: ")
			fmt.Scan(&x)
			fmt.Print("Введите y: ")
			fmt.Scan(&y)

			if Task1(x, y) {
				fmt.Println("Точка лежит в 1-й или 3-й четверти. True")
			} else {
				fmt.Println("Точка НЕ лежит в 1-й или 3-й четверти. False")
			}

		case 3:
			var n int
			fmt.Print("Введите размер массива (не менее 25): ")
			fmt.Scan(&n)

			if n < 25 {
				fmt.Println("Размер массива должен быть не меньше 25!")
				continue
			}

			arr := make([]int, n)
			for i := 0; i < n; i++ {
				arr[i] = rand.Intn(201) - 100
			}

			fmt.Println("Сгенерированный массив:", arr)

			result := Task3(arr)
			fmt.Println("Результат:", result)

		case 4:
			var A, B int
			fmt.Print("Введите A: ")
			fmt.Scan(&A)
			fmt.Print("Введите B: ")
			fmt.Scan(&B)

			result := SumRange(A, B)
			fmt.Println("Сумма чисел от", A, "до", B, "равна:", result)

		case 5:
			var expr string
			fmt.Print("Введите выражение (например, 1+2-3+4): ")
			fmt.Scan(&expr)

			result := Task5(expr)
			fmt.Println("Ответ:", result)
		default:
			fmt.Println("Неверный выбор!")
		}
	}
}

// Задание 1.
func Task1(x, y int) bool {
	return (x > 0 && y > 0) || (x < 0 && y < 0)
}

// Задание 3.
func Task3(arr []int) int {
	hasNegOdd := false
	for _, v := range arr {
		if v < 0 && v%2 != 0 {
			hasNegOdd = true
			break
		}
	}

	sum := 0
	if hasNegOdd {
		for _, v := range arr {
			if v > 0 && v%2 == 0 {
				sum += v
			}
		}
	} else {
		for _, v := range arr {
			if v%5 == 0 {
				sum += v
			}
		}
	}

	return sum
}

// Задание 4.
func SumRange(A, B int) int {
	if A > B {
		return 0
	}

	numbers := make([]int, 0, B-A+1)
	for i := A; i <= B; i++ {
		numbers = append(numbers, i)
	}

	sum := 0
	for _, v := range numbers {
		sum += v
	}

	return sum
}

// Задание 5.
func Task5(expr string) int {
	expr = strings.ReplaceAll(expr, " ", "")

	tokens := strings.FieldsFunc(expr, func(r rune) bool {
		return r == '+' || r == '-'
	})

	// срезо
	nums := make([]int, len(tokens))
	for i, t := range tokens {
		nums[i], _ = strconv.Atoi(t)
	}

	signs := []rune{}
	for _, ch := range expr {
		if ch == '+' || ch == '-' {
			signs = append(signs, ch)
		}
	}

	result := nums[0]
	for i, sign := range signs {
		if sign == '+' {
			result += nums[i+1]
		} else {
			result -= nums[i+1]
		}
	}
	return result
}
