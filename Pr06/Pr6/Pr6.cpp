#include "stdafx.h"

// Сообщения для первого задания
char msgTask1[] = "Task01.\n";
char msgTask2[] = "Task02.\n";
char msgInput[] = "Enter start number:\n";
char msgStep[] = "Enter step:\n";
char msgLimit[] = "Enter limit for comparison:\n";
char msgSum[] = "Sum of sequence: %f\n";
char msgResultTrue[] = "Comparison result: true\n";
char msgResultFalse[] = "Comparison result: false\n";

// Переменные для хранения входных данных
double inputNumber, sum, step, limit;
char formatDouble[] = "%lf";  // Формат для чисел с плавающей точкой


// Сообщения для второго задания
char msgInputX[] = "Enter X:\n";
char msgInputY[] = "Enter Y:\n";
char msgResult[] = "Result: %f\n";

// Числа и переменные для второго задания
double vX, vY, result;
double v4_02 = 4.02, v7_2 = 7.2, v5_74 = 5.74;

int _tmain(int argc, _TCHAR* argv[])
{
	_asm 
	{
		// Задание 1. Определить, меньше ли число 518.2 чем сумма первых 9 вещественных чисел последовательности 8.1, 14.67, 21.24, ...?
		lea eax, msgTask1
		push eax
		call printf
		add esp, 4
		// Вывод на консоль char msgInput[] = "Enter start number:\n"; 
		lea eax, msgInput  // Загрузка адреса
		push eax           // Передача аругмента
		call printf
		add esp, 4         // Очистка стека после вызова функции

		// Ввод с консоли начального числа последовательности(в задании 8.1)
		lea eax, inputNumber  // Загрузка адреса
		push eax
		lea eax, formatDouble
		push eax
		call scanf_s          // Вызов функции scanf_s
		add esp, 8            // Очистка стека после вызова функции

		// Вывод на консоль char msgStep[] = "Enter step:\n"; 
		lea eax, msgStep
		push eax
		call printf
		add esp, 4

		// Ввод с консоли шага в последовательности
		lea eax, step
		push eax
		lea eax, formatDouble
		push eax
		call scanf_s
		add esp, 8

		// Вывод на консоль char msgLimit[] = "Enter limit for comparison:\n";
		lea eax, msgLimit
		push eax
		call printf
		add esp, 4

		// Ввод с консоли числа с которым будет сравниваться сумма последовательности
		lea eax, limit
		push eax
		lea eax, formatDouble
		push eax
		call scanf_s
		add esp, 8

		finit     // FPU
		fldz      // Загрузка 0

		fld inputNumber  // Загрузка inputNumber в стек FPU


		// Вычисление количества шагов (3 * 3 = 9)
		mov eax, 3   // Загрузка числа 3
		imul eax, 3  // Умножение eax будет 9
		push eax     // 9 идет в стек
		fild dword ptr[esp]  // 9 в FPU
		add esp, 4  // Очистка стека
		fmul st(0), st(1)  // Умножение 9 на inputNumber


		// Вычисление (8 * 9) / 2
		mov eax, 2
		imul eax, 4  // Умножаем 2 на 4 = 8
		push eax // 8 идет в стек
		fild dword ptr[esp]
		add esp, 4  // Очистка стека

		mov eax, 3
		imul eax, 3
		push eax
		fild dword ptr[esp]
		add esp, 4 

		fmul  // 8 * 9 = 72

		// Деление на 2
		mov eax, 1
		add eax, 1
		push eax
		fild dword ptr[esp]
		add esp, 4

		fdiv  // Делим 72 на 2 = 36

		fmul step  // Умножение 36 на шаг

		// Сложение с 9 * inputNumber
		fadd
		fstp sum

		// Вывод на консоль char msgSum[] = "Sum of sequence: %f\n";
		sub esp, 8
		fld sum
		fstp qword ptr[esp]
		lea eax, msgSum
		push eax
		call printf
		add esp, 12

		// Сравнение суммы с limit
		fld sum
		fcom limit
		fstsw ax
		sahf
		jb m11     // Переход, если sum < limit // САМАЯ ПРОБЛЕМНАЯ СТРОКА JB ИЛИ JAE (JA)


		// True
		lea eax, msgResultTrue  // Загрузка адреса
		push eax  // Передача аргумента в стек
		call printf
		add esp, 4  // Очистка стека
		jmp m12

		// False
		m11:
			lea eax, msgResultFalse  // Загрузка адреса
			push eax  // Передача аргумента в стек
			call printf
			add esp, 4  // Очистка стека

		m12:
			fstp st(0)  // Очистка стека

			nop // Ответ
	}



	_asm
	{
		// Задание 2. Выполнить расчет по формуле: (4.02*Y - X) / (Y + X*7.2) + (5.74/X - Y)
		lea eax, msgTask2
		push eax
		call printf
		add esp, 4
		// Ввод X
		lea eax, msgInputX
		push eax
		call printf
		add esp, 4

		lea eax, vX
		push eax
		lea eax, formatDouble
		push eax
		call scanf_s
		add esp, 8

		// Ввод Y
		lea eax, msgInputY
		push eax
		call printf
		add esp, 4

		lea eax, vY
		push eax
		lea eax, formatDouble
		push eax
		call scanf_s
		add esp, 8

		finit

		// Первая часть формулы (4.02 * Y - X) / (Y + X * 7.2)
		fld v4_02  // 4.02
		fmul vY    // 4.02 * Y
		fsub vX    // (4.02 * Y) - X

		fld vX     // X
		fmul v7_2  // X * 7.2
		fadd vY    // (X * 7.2) + Y

		fdiv       // Деление первой части на вторую

		// Вторая часть формулы (5.74 / X - Y)
		fld v5_74  // 5.74
		fdiv vX    // 5.74 / X
		fsub vY    // (5.74 / X) - Y

		// Сложение частей формулы
		fadd
		fstp result // Результат

		// Вывод результата
		sub esp, 8
		fld result
		fstp qword ptr[esp]
		lea eax, msgResult
		push eax
		call printf
		add esp, 12

		fwait

		nop   // Ответ на консоли и в result
	}
	return 0;
}
