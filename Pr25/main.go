// Pr25 project main.go
package main

import (
	"fmt"
	"os"
	"strconv"
	"strings"
)

func main() {
	data1, err := os.ReadFile("input1.txt")
	if err != nil {
		fmt.Println("Ошибка чтения!", err)
		return
	}

	parts := strings.Fields(string(data1))
	if len(parts) != 5 {
		fmt.Println("Некорректные входные данные в файле!!")
		return
	}

	nums := make([]int, 5)
	for i, s := range parts {
		n, err := strconv.Atoi(s)
		if err != nil {
			fmt.Println("Введено не число", s)
			return
		}
		if n == 0 {
			fmt.Println("N должно быть > 0")
			return
		}
		nums[i] = n
	}

	result1 := Task01(nums)
	os.WriteFile("output1.txt", []byte(strconv.Itoa(result1)), 0644)
	fmt.Println("Результат задания 1 записан в файл!")

	data2, err := os.ReadFile("input2.txt")
	if err != nil {
		fmt.Println("Ошибка чтения!", err)
		return
	}

	valueStr := strings.TrimSpace(string(data2))
	value, err := strconv.Atoi(valueStr)
	if err != nil {
		fmt.Println("Некорретные данные.txt")
		return
	}
	if value < 100000 || value > 999999 {
		fmt.Println("Число должно быть шестизначным положительным")
		return
	}

	result2 := Task02(value)
	os.WriteFile("output2.txt", []byte(strconv.Itoa(result2)), 0644)
	fmt.Println("Результат задания 2 записан в файл!")

	data4, err := os.ReadFile("input4.txt")
	if err != nil {
		fmt.Println("Ошибка чтения!", err)
		return
	}
	parts4 := strings.Fields(string(data4))
	if len(parts4) != 4 {
		fmt.Println("Некорректные входные данные в файле!!")
		return
	}

	nums4 := make([]int, 4)
	for i, s := range parts4 {
		n, err := strconv.Atoi(s)
		if err != nil {
			fmt.Println("Ошибка!", s)
			return
		}
		nums4[i] = n
	}

	result4 := Max4(nums4[0], nums4[1], nums4[2], nums4[3])
	os.WriteFile("output4.txt", []byte(strconv.Itoa(result4)), 0644)
	fmt.Println("Результат задания 4 записан в файл!")

	data5, err := os.ReadFile("input5.txt")
	if err != nil {
		fmt.Println("Ошибка чтения!", err)
		return
	}

	text := strings.TrimSpace(string(data5))
	if len(text) == 0 {
		fmt.Println("Пустая строка!")
		return
	}

	result5 := WordsWithThreeN(text)
	os.WriteFile("output5.txt", []byte(strings.Join(result5, " ")), 0644)
	fmt.Println("Результат задания 5 записан в файл!")
}

func Task01(nums []int) int {
	count := 0
	for _, v := range nums {
		if v > 0 {
			count++
		}
	}
	return count
}

func Task02(bytes int) int {
	return bytes / 1024
}

func Max4(A, B, C, D int) int {
	max := A
	if B > max {
		max = B
	}
	if C > max {
		max = C
	}
	if D > max {
		max = D
	}
	return max
}

func WordsWithThreeN(text string) []string {
	words := strings.FieldsFunc(text, func(r rune) bool {
		return r == '_'
	})
	result := []string{}
	for _, w := range words {
		count := strings.Count(w, "n")
		if count == 3 {
			result = append(result, w)
		}
	}
	return result
}
