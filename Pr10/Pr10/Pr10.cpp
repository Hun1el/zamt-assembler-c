#include "stdafx.h"

double vX = -7.0f; // X
double vY = 2.0f; // Y
double v4_33 = 4.33f, v7_47 = 7.47f, v5_4 = 5.4f; // Константы
double part1, part2, result; // Части примера и ответ 

int _tmain(int argc, _TCHAR* argv[])
{
	_asm
	{
		// Задание 1. Определить, чему равна разность 511 и сумма первых 11 чисел последовательности 7, 13, 19, ...?
		mov eax, 7
		mov ecx, 11
		mov edx, 0

		m11:
			add edx, eax
			add eax, 6
			loop m11

			mov eax, 511
			sub eax, edx

			nop // Ответ в eax (68 = 104)

		// Задание 5. Выполнить расчет по формуле: (4.33*Y - X) / (Y + X*7.47) + (5.4/X - Y)
		finit
		fld v4_33
		fmul vY
		fsub vX 
		fld vX
		fmul v7_47
		fadd vY
		fdivp st(1), st(0)
		fstp qword ptr part1 

		fld v5_4
		fdiv vX
		fsub vY
		fstp qword ptr part2

		fld part1
		fadd part2
		fstp qword ptr result

		fwait

		nop // Ответ в result
	}
	return 0;
}
