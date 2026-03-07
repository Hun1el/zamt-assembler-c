#include "stdafx.h"

char fmtDouble[] = "%lf";

char outputFile[] = "output1.txt";
char modeWrite[] = "w";

char msgLimit[] = "Enter the limit value: ";
char msgStart[] = "Enter the first number of the sequence: ";
char msgStep[] = "Enter the step value: ";
char msgResult[] = "Result saved to output1.txt\n";

double limit, start, step, sum, result, posl;
FILE* file;

int _tmain(int argc, _TCHAR* argv[])
{
	_asm
	{
		lea eax, msgLimit
			push eax
			call printf
			add esp, 4

			lea eax, limit
			push eax
			lea eax, fmtDouble
			push eax
			call scanf_s
			add esp, 8

			lea eax, msgStart
			push eax
			call printf
			add esp, 4

			lea eax, posl
			push eax
			lea eax, fmtDouble
			push eax
			call scanf_s
			add esp, 8

			lea eax, msgStep
			push eax
			call printf
			add esp, 4

			lea eax, step
			push eax
			lea eax, fmtDouble
			push eax
			call scanf_s
			add esp, 8

			finit
			fldz
			mov ecx, 11

		sum_loop:
		fld posl
			fadd step
			fstp posl
			fld sum
			fadd posl
			fstp sum

			loop sum_loop


			fld limit
			fsub sum
			fstp result

			lea eax, modeWrite
			push eax
			lea eax, outputFile
			push eax
			call fopen
			add esp, 8
			mov file, eax

			cmp file, 0
			je skip_file_write

			sub esp, 8
			fld result
			fstp qword ptr[esp]
			lea eax, fmtDouble
			push eax
			push file
			call fprintf
			add esp, 16

			push file
			call fclose
			add esp, 4

		skip_file_write:

		lea eax, msgResult
			push eax
			call printf
			add esp, 4
			nop
	}

	return 0;
}