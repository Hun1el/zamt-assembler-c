#include "stdafx.h"

char vKey = 9;

// Задание 1.
char vText1[] = "Solonikov_Anton_Sergeevich";

// Задание 2.
char vText2[] = "Solonikova_Svetlana_Nikolaevna";

// Задание 3.
char vText3[] = "Solonikov_Anton_Sergeevich";

int _tmain(int argc, _TCHAR* argv[])
{
	_asm
	{
		// Задание 1. Двухсловный ROL
		mov	edx, 7
		lea	esi, vText1
		mov	cl, byte ptr vKey
		sub eax, eax

		m11:
			mov	eax, dword ptr[esi]
			rol eax, cl
			mov	dword ptr[esi], eax
			add esi, 4
			dec edx
			jnz m11

			nop // Шифрование

			sub esi, 28
			mov edx, 7

		m12:
			mov	eax, dword ptr[esi]
			ror eax, cl
			mov	dword ptr[esi], eax
			add esi, 4
			dec edx
			jnz m12

			nop // Дешифрование

		// Задание 2. Двухсловный ROL
		mov	edx, 8
		lea	esi, vText2
		mov	cl, byte ptr vKey
		sub eax, eax

		m21:
			mov	eax, dword ptr[esi]
			rol eax, cl
			mov	dword ptr[esi], eax
			add esi, 4
			dec edx
			jnz m21

			nop // Шифрование

			sub esi, 32
			mov edx, 8

		m22:
			mov	eax, dword ptr[esi]
			ror eax, cl
			mov	dword ptr[esi], eax
			add esi, 4
			dec edx
			jnz m22

			nop // Дешифрование

		// Задание 3. Байтовый ROR
		mov edx, 26
		lea esi, vText3
		mov cl, byte ptr vKey

		m31:
			mov al, byte ptr[esi]
			ror al, cl
			mov byte ptr[esi], al
			inc esi
			dec edx
			jnz m31

			nop // Шифрование

			lea esi, vText3
			mov edx, 26

		m32:
			mov al, byte ptr[esi]
			rol al, cl
			mov byte ptr[esi], al
			inc esi
			dec edx
			jnz m32

			nop // Дешифрование
	}
	return 0;
}

