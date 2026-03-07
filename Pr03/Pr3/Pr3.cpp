#include "stdafx.h"

// К заданию 1
int vComp = 129;
int vBase = 13;
char vHuman1[] = "........";

// К заданию 2
int  base = 13;
char vHuman2[] = "......A1";

int _tmain(int argc, _TCHAR* argv[])
{
	_asm
	{
		// Задание 1. Перевод из 10-ой системы счисления в 13-ую систему счисления
			mov ecx, 8
			lea edi, vHuman1

		m11:
			mov byte ptr[edi], ' '
			inc edi
			loop m11

			lea edi, vHuman1 + 7
			mov eax, dword ptr vComp

		m12:
			sub edx, edx
			div vBase
			cmp edx, 10
			jl m13
			add edx, 'A' - 10
			jmp m14

		m13:
		add edx, '0'

		m14:
			 mov byte ptr[edi], dl
			 dec edi
			 cmp eax, 0
			 jne m12
			 lea edi, vHuman1

			 nop


			 //Задание 2. Перевод из 13-ой системы счисления в 10-ую систему счисления
			 xor ebx, ebx
			 mov ecx, 0
			 lea edi, vHuman2 + 7

		 m21:
			xor eax, eax
			mov al, byte ptr[edi]
			cmp al, 'A'
			jl m22
			sub al, 'A' - 10
			jmp m23

		m22:
		sub al, 30h

		m23:
		cmp byte ptr[edi], '.'
			je m27
			dec edi
			jmp m25

		m24:
		mov al, 10
			jmp m23

		m25:
		cmp ch, cl
			jg m26
			xor cl, cl
			inc ch
			add bx, ax // тут bx ответ
			jmp m21

		m26:
			inc cl
			mul base
			jmp m25

		m27:
			nop
	}
	return 0;
}

