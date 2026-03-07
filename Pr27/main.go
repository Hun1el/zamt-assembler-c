// Pr27 project main.go
package main

import (
	"fmt"
	"os"
	"strconv"
	"strings"
	"unicode"
)

func main() {
	data1, err := os.ReadFile("input1.txt")
	if err != nil {
		fmt.Println("Ошибка чтения input1.txt:", err)
		return
	}
	parts1 := strings.Fields(string(data1))
	if len(parts1) != 5 {
		fmt.Println("Ошибка: в input1.txt должно быть ровно 5 чисел.")
		return
	}

	nums1 := make([]int, 5)
	for i, s := range parts1 {
		n, err := strconv.Atoi(s)
		if err != nil {
			fmt.Println("Ошибка: некорректное число:", s)
			return
		}
		if n == 0 {
			fmt.Println("Ошибка: числа не должны быть нулевыми")
			return
		}
		nums1[i] = n
	}

	maxVal := nums1[0]
	for _, v := range nums1 {
		if v > maxVal {
			maxVal = v
		}
	}

	os.WriteFile("output1.txt", []byte(strconv.Itoa(maxVal)), 0644)
	fmt.Println("Задание 1 выполнено.")

	data2, err := os.ReadFile("input2.txt")
	if err != nil {
		fmt.Println("Ошибка чтения input2.txt:", err)
		return
	}
	parts2 := strings.Fields(string(data2))
	if len(parts2) != 3 {
		fmt.Println("Ошибка: в input2.txt должно быть 3 числа.")
		return
	}

	a, _ := strconv.Atoi(parts2[0])
	b, _ := strconv.Atoi(parts2[1])
	c, _ := strconv.Atoi(parts2[2])

	if a <= 0 || b <= 0 || c <= 0 {
		fmt.Println("Ошибка: все числа должны быть положительными.")
		return
	}

	hasPair := (a == b) || (a == c) || (b == c)
	os.WriteFile("output2.txt", []byte(strconv.FormatBool(hasPair)), 0644)
	fmt.Println("Задание 2 выполнено.")

	data3, err := os.ReadFile("input3.txt")
	if err != nil {
		fmt.Println("Ошибка чтения input3.txt:", err)
		return
	}
	parts3 := strings.Fields(string(data3))
	if len(parts3) < 30 {
		fmt.Println("Ошибка: массив должен содержать не менее 30 элементов.")
		return
	}

	nums3 := make([]int, len(parts3))
	for i, s := range parts3 {
		n, err := strconv.Atoi(s)
		if err != nil {
			fmt.Println("Ошибка: некорректное значение:", s)
			return
		}
		nums3[i] = n
	}

	firstZero := -1
	secondZero := -1
	for i, v := range nums3 {
		if v == 0 {
			if firstZero == -1 {
				firstZero = i
			} else {
				secondZero = i
				break
			}
		}
	}

	sum := 0
	if firstZero != -1 && secondZero == -1 {
		for _, n := range nums3 {
			sum += n
		}
	} else if secondZero == firstZero+1 {
		sum = 0
	} else if firstZero != -1 && secondZero != -1 {
		for i := firstZero + 1; i < secondZero; i++ {
			sum += nums3[i]
		}
	}

	os.WriteFile("output3.txt", []byte(strconv.Itoa(sum)), 0644)
	fmt.Println("Задание 3 выполнено.")

	data4, err := os.ReadFile("input4.txt")
	if err != nil {
		fmt.Println("Ошибка чтения input4.txt:", err)
		return
	}
	text := strings.TrimSpace(string(data4))
	if len(text) < 30 {
		fmt.Println("Ошибка: строка должна содержать не менее 30 символов.")
		return
	}

	count := 0
	for _, r := range text {
		if unicode.IsUpper(r) && r >= 'A' && r <= 'Z' {
			count++
		}
	}

	os.WriteFile("output4.txt", []byte(strconv.Itoa(count)), 0644)
	fmt.Println("Задание 4 выполнено.")
}
