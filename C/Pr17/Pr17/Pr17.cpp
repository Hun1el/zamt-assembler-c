#include <iostream>

FILE *fin1, *fout1;
int n;

FILE *fin2, *fout2;
int x;
int y;

int Quarter(int X, int Y) {
    if (X > 0 && Y > 0) return 1;
    if (X < 0 && Y > 0) return 2;
    if (X < 0 && Y < 0) return 3;
    if (X > 0 && Y < 0) return 4;
    return 0; // сюда не должно доходить
}

FILE *fin3, *fout3;
char line[1000];
int count = 0;

int main()
{
	setlocale(LC_ALL, "Russian");
	// Задание 1. Дано пятизначное целое положительное число N (N>0). Проверить истинность высказывания: "Все цифры данного числа различны".

    fin1 = fopen("input1.txt", "r");

    if (fin1 == NULL) 
    {
        printf("Ошибка при открытии файла input1.txt\n");
        return 1;
    }

    fscanf(fin1, "%d", &n);
    fclose(fin1);

    if (n < 10000 || n > 99999) 
    {
        printf("Число не является пятизначным положительным.\n");
        return 1;
    }

    int one = n / 10000;
    int two = (n / 1000) % 10;
    int three = (n / 100) % 10;
    int four = (n / 10) % 10;
    int five = n % 10;

    int uniq = 1;

    if (one == two || one == three || one == four || one == five || two == three || two == four || two == five || three == four || three == five || four == five) 
    {
        uniq = 0;
    }

    fout1 = fopen("output1.txt", "w");

    if (fout1 == NULL)
    {
        printf("Ошибка при открытии файла output1.txt\n");
        return 1;
    }
    fprintf(fout1, "%d\n", uniq);
    fclose(fout1);


    // Задание 3. Написать функцию int Quarter(X, Y) целого типа, определяющую номер координатной четверти, в которой находится точка с ненулевыми целыми координатами (X, Y). 
    fin2 = fopen("input3.txt", "r");
    if (fin2 == NULL) 
    {
        printf("Не удалось открыть файл input3.txt\n");
        return 1;
    }

    fscanf(fin2, "%d %d", &x, &y);
    fclose(fin2);

    int result = Quarter(x, y);

    fout2 = fopen("output3.txt", "w");
    if (fout2 == NULL) {
        printf("Не удалось открыть файл output3.txt\n");
        return 1;
    }

    fprintf(fout2, "%d\n", result);
    fclose(fout2);


    // Задание 4. Определить и вывести на экран количество слов, которые содержат ровно четыре буквы 'm'.
    fin3 = fopen("input4.txt", "r");
    if (fin3 == NULL) 
    {
        printf("Ошибка при открытии файла input4.txt\n");
        return 1;
    }

    fgets(line, sizeof(line), fin3);
    fclose(fin3);

    char* word = strtok(line, "_");

    while (word != NULL) 
    {
        int mcount = 0;

        for (int i = 0; word[i] != '\0'; i++) 
        {
            if (word[i] == 'm') 
            {
                mcount++;
            }
        }

        if (mcount == 4) 
        {
            count++;
        }

        word = strtok(NULL, "_");
    }
    fout3 = fopen("output4.txt", "w");

    if (fout3 == NULL) 
    {
        printf("Ошибка при открытии файла output4.txt\n");
        return 1;
    }

    fprintf(fout3, "%d\n", count);
    fclose(fout3);
	return 0;
}