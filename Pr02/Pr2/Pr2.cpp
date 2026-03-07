
#include "stdafx.h"

char str[] = "535abcacdf_kfgkgkhmQmr__dqozyn";


int _tmain(int argc, _TCHAR* argv[])
{
	_asm
	{
		// Задание 1
		mov edx, 0
		mov eax, 2
		mov ecx, 0
		mov al, 0

		m11:
			add edx, eax
			cmp ecx, 14
			je m12
			add eax, 2
			inc ecx
			jmp m11
		m12:
			mov al, 0
			cmp edx, 382
			jg m13
			mov al, 1
		m13:
			 nop // Ответ

		// Задание 2
		lea esi, str // Загружаем адрес строки в esi
		mov ecx, 0 // Обнуляем счётчик
		mov al, [esi] // Загружаем первый символ строки в al

		m21:
			cmp al, 0 // Проверка достиг ли конца строки
			je m23 // Да - завершение
			cmp ecx, 0 // Первый ли это символ
			je m22 // Если это первый буква пропускает проверку своих соседей
			mov bl, [esi - 1] // Левый символ от текущего
			mov bh, [esi + 1] // Правый символ от текущего
			cmp bl, bh // Сравнение левого и правого символа
			jne m22 // Если не равно пропуск замены
			mov al, 0x51 // если соседи одинаковые то заменяет на Q

		m22:
			mov[esi], al // Запись изменненного символа обратно в строку
			inc esi // Переход к след символу
			inc ecx // Увеличения счетчика символов
			mov al, [esi] // Следующий символ
			jmp m21 // Повтор цикла по поиску соседа

		m23:
			nop // Ответ
	}
	return 0;
}

