#include "stdafx.h"

// Строка для второго задания
char str[] = "abcddd__efgik_dgrrry_j444hwppp_";

// Числа для третьего задания
float num = 8.21f;
float step = 7.44f;
float limit = 520.3f;
float temp = 0.0f;     // Сумма

double vX = 5.0f; // X
double vY = -1.0f; // Y
double v2_51 = 2.51f, v6_08 = 6.08f, v2_87 = 2.87f; // Числа в примере
double part1, part2, part3, result; // Части примера и ответ 

int _tmain(int argc, _TCHAR* argv[])
{
	_asm
	{
		// Задание 1. Определить, меньше ли число 292, чем сумма первых 8 элементов последовательности целых четных чисел?
		mov edx, 0
		mov eax, 2
		mov ecx, 0
		mov al, 0

		m11:
			add edx, eax
			cmp ecx, 8
			je m12
			add eax, 2
			inc ecx
			jmp m11

		m12:
			mov al, 0
			cmp edx, 292 
			jl m13
			mov al, 1

		m13:
			nop // Ответ в eax (если число меньше ответ - 0, если число последовательности больше изначального числа, то ответ - 1)


		// Задание 2. Подсчитать и сохранить в регистр AL количество "тройных" символов (идущих подряд) в заданной строке.
		lea esi, str
		xor al, al
		xor ecx, ecx

		m21:
			mov dl, [esi]
			cmp dl, 0
			je m23

			cmp dl, [esi + 1]
			jne m22
			cmp dl, [esi + 2]
			jne m22

			inc al

		m22:
			inc esi
			jmp m21

		m23:
			nop // Ответ в al


		// Задание 3. Определить, меньше ли число 520.3 чем сумма первых 10 вещественных чисел последовательности 8.21, 15.65, 23.09, ...?
		finit
		fldz              // 0 для суммы
		fld dword ptr[num] // Загрузка первого числа
		mov ecx, 10       // Счетчик

		m31:
			fadd st(1), st(0) //(st(1) = сумма)
			fadd dword ptr[step] // Шаг
			loop m31

			fstp st(0)  // Очистка
			fst dword ptr[temp]  // Сохранение суммы для проверки на корректность
			fcom dword ptr[limit] // Сравнение суммы с числом в limit
			fstsw ax
			sahf // Передать во флаги

			mov eax, 0
			jb m32  // Если сумма < limit, eax = 0
			mov eax, 1 // Если сумма >= limit, eax = 1

		m32:
			nop // Ответ в eax

		
		// Задание 4. Выполнить расчет по формуле: (Y - 2.51/X) - (X + 6.08*Y) + (Y/2.87 - X)
		finit

		// Первая часть примера "Y - 2.51 / X"
		fld v2_51 // Загрузка числа
		fdiv vX // Деление числа на X
		fld vY // Загрузка Y
		fsub st(0), st(1) // Y - (2.51 / X)
		fstp qword ptr part1 // Сохранение первой части и убирание из стека
		fstp st(0) // Очистка стек

		// Вторая часть примера "X + 6.08 * Y"
		fld v6_08
		fmul vY // 6.08 * Y
		fadd vX // (6.08 * Y) + X
		fstp qword ptr part2 // Сохранение второй части

		// Третья часть примера "Y / 2.87 - X"
		fld vY
		fdiv v2_87 // Y / 2.87
		fsub vX // (Y / 2.87) - X
		fstp qword ptr part3 // Сохранение третьей части

		// Вычитание и сложение частей примера
		fld part1 // Загрузка первой части
		fsub part2 // Вычитание
		fadd part3 // Сложение
		fstp qword ptr result // Результат

		fwait // Копим элик

		nop // Ответ в result 
	}
	return 0;
}

