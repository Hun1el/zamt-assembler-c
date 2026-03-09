package main

import (
	"bufio"
	"fmt"
	"os"
	"strconv"
	"strings"
)

type Yacht struct {
	Name  string
	Owner string
	Sail  float64
	Masts int
	Price float64
}

func (y Yacht) String() string {
	return fmt.Sprintf("%s, %s, %.1f м^2, %d мачт, %.2f тыс. долл.", y.Name, y.Owner, y.Sail, y.Masts, y.Price)
}

func main() {
	scanner := bufio.NewScanner(os.Stdin)

	for {
		yachts, err := loadYachts("file.txt")
		if err != nil {
			fmt.Println("Ошибка при чтении файла:", err)
			break
		}

		fmt.Println("\n1 - Показать все записи")
		fmt.Println("2 - Показать запись по номеру")
		fmt.Println("3 - Поиск по владельцу")
		fmt.Println("0 - Выход")
		fmt.Print("Ваш выбор: ")

		if !scanner.Scan() {
			break
		}
		choiceStr := scanner.Text()
		choice, err := strconv.Atoi(choiceStr)
		if err != nil {
			fmt.Println("Некорректный ввод.")
			continue
		}

		switch choice {
		case 1:
			printAll(yachts)
		case 2:
			fmt.Print("Введите номер записи: ")
			if !scanner.Scan() {
				break
			}
			numStr := scanner.Text()
			index, err := strconv.Atoi(numStr)
			if err != nil || index < 1 || index > len(yachts) {
				fmt.Println("Некорректный номер.")
				continue
			}
			printYacht(yachts, index-1)
		case 3:
			fmt.Print("Введите первые 3 буквы владельца: ")
			if !scanner.Scan() {
				break
			}
			prefix := scanner.Text()
			searchOwner(yachts, prefix)
		case 0:
			return
		default:
			fmt.Println("Неверный выбор.")
		}
	}
}

func loadYachts(filename string) ([]Yacht, error) {
	data, err := os.ReadFile(filename)
	if err != nil {
		return nil, err
	}
	lines := strings.Split(string(data), "\n")
	var yachts []Yacht

	for _, line := range lines {
		line = strings.TrimSpace(line)
		if line == "" {
			continue
		}
		parts := strings.Split(line, ";")
		if len(parts) != 5 {
			continue
		}
		sailStr := strings.ReplaceAll(parts[2], ",", ".")
		priceStr := strings.ReplaceAll(parts[4], ",", ".")

		sail, err1 := strconv.ParseFloat(sailStr, 64)
		masts, err2 := strconv.Atoi(parts[3])
		price, err3 := strconv.ParseFloat(priceStr, 64)

		if err1 != nil || err2 != nil || err3 != nil {
			continue
		}

		yacht := Yacht{
			Name:  parts[0],
			Owner: parts[1],
			Sail:  sail,
			Masts: masts,
			Price: price,
		}
		yachts = append(yachts, yacht)
	}
	return yachts, nil
}

func printAll(yachts []Yacht) {
	if len(yachts) == 0 {
		fmt.Println("Нет данных для отображения.")
		return
	}
	for i, yacht := range yachts {
		fmt.Printf("%d. %s\n", i+1, yacht)
	}
}

func printYacht(yachts []Yacht, index int) {
	if index >= 0 && index < len(yachts) {
		fmt.Println(yachts[index])
	} else {
		fmt.Println("Запись не найдена.")
	}
}

func searchOwner(yachts []Yacht, prefix string) {
	prefix = strings.ToLower(prefix)
	found := false
	for _, yacht := range yachts {
		if strings.HasPrefix(strings.ToLower(yacht.Owner), prefix) {
			fmt.Println(yacht)
			found = true
		}
	}
	if !found {
		fmt.Println("Ничего не найдено.")
	}
}
