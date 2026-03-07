package main

import (
	"encoding/xml"
	"fmt"
	"math"
	"os"
	"sort"
)

func main() {
	fmt.Println("Задание 1.")
	data1, err := os.ReadFile("input1.xml")
	if err != nil {
		fmt.Println("Ошибка чтения input1.xml:", err)
		return
	}

	var in1 Input1
	if err := xml.Unmarshal(data1, &in1); err != nil {
		fmt.Println("Ошибка XML:", err)
		return
	}

	nums := in1.Block.Numbers.List
	if len(nums) < 2 {
		fmt.Println("Должно быть минимум 2 числа.")
		return
	}

	for _, n := range nums {
		if n <= 0 {
			fmt.Println("Все числа должны быть положительными.")
			return
		}
	}

	sort.Sort(sort.Reverse(sort.IntSlice(nums)))
	max1, max2 := nums[0], nums[1]
	sum := max1 + max2

	var res1 Result1
	res1.Details.Max1 = max1
	res1.Details.Max2 = max2
	res1.Details.Sum = sum

	out1, _ := xml.MarshalIndent(res1, "", "  ")
	os.WriteFile("output1.xml", out1, 0644)
	fmt.Println("Задание 1.")

	fmt.Println("\nЗадание 2.")
	data2, err := os.ReadFile("input2.xml")
	if err != nil {
		fmt.Println("Ошибка чтения input2.xml:", err)
		return
	}

	var in2 Input2
	if err := xml.Unmarshal(data2, &in2); err != nil {
		fmt.Println("Ошибка XML:", err)
		return
	}

	A := in2.Section.Range.A
	B := in2.Section.Range.B
	if A <= 0 || B <= 0 {
		fmt.Println("Числа должны быть положительными.")
		return
	}
	if A >= B {
		fmt.Println("A должно быть меньше B.")
		return
	}

	product := 1
	for i := A + 1; i < B; i++ {
		product *= i
	}

	var res2 Result2
	res2.Block.Product = product

	out2, _ := xml.MarshalIndent(res2, "", "  ")
	os.WriteFile("output2.xml", out2, 0644)
	fmt.Println("Задание 2 выполнено.")

	fmt.Println("\nЗадание 4.")
	data4, err := os.ReadFile("input4.xml")
	if err != nil {
		fmt.Println("Ошибка чтения input4.xml:", err)
		return
	}

	var in4 Input4
	if err := xml.Unmarshal(data4, &in4); err != nil {
		fmt.Println("Ошибка XML:", err)
		return
	}

	R := in4.Block.Circle.Radius
	if R <= 0 {
		fmt.Println("Радиус должен быть положительным.")
		return
	}

	area := math.Pi * R * R

	var res4 Result4
	res4.Shape.Area = area

	out4, _ := xml.MarshalIndent(res4, "", "  ")
	os.WriteFile("output4.xml", out4, 0644)
	fmt.Println("Задание 4 выполнено.")
}

type Input1 struct {
	XMLName xml.Name `xml:"data"`
	Block   struct {
		Numbers struct {
			List []int `xml:"value"`
		} `xml:"numbers"`
	} `xml:"block"`
}

type Result1 struct {
	XMLName xml.Name `xml:"result"`
	Details struct {
		Max1 int `xml:"max1"`
		Max2 int `xml:"max2"`
		Sum  int `xml:"sum"`
	} `xml:"details"`
}

type Input2 struct {
	XMLName xml.Name `xml:"data"`
	Section struct {
		Range struct {
			A int `xml:"a"`
			B int `xml:"b"`
		} `xml:"range"`
	} `xml:"section"`
}

type Result2 struct {
	XMLName xml.Name `xml:"result"`
	Block   struct {
		Product int `xml:"product"`
	} `xml:"block"`
}

type Input4 struct {
	XMLName xml.Name `xml:"geometry"`
	Block   struct {
		Circle struct {
			Radius float64 `xml:"radius"`
		} `xml:"circle"`
	} `xml:"block"`
}

type Result4 struct {
	XMLName xml.Name `xml:"result"`
	Shape   struct {
		Area float64 `xml:"area"`
	} `xml:"shape"`
}
