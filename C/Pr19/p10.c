#include "math.h"

int main()
{
	int year;
	int color;
	int ending;
	int animal;
    int N;
    int i;
    double product = 1.0;

	printf("Task 1.\n");
    printf("Enter a positive integer N: ");
    scanf("%d", &N);

    if (N <= 0) {
        printf("N must be greater than 0.\n");
        return 1;
    }

    for (i = 1; i <= N; i++) {
        product *= i;
    }

    printf("Product of numbers from 1 to %d is: %f\n", N, product);
	
	
	
	
	printf("Task 3.\n");

    printf("Enter a year: ");
    scanf("%d", &year);

    printf("Year of the ");

    color = year % 10;
    switch (color) {
    case 0:
    case 1:
        printf("white ");
        break;
    case 2:
    case 3:
        printf("black ");
        break;
    case 4:
    case 5:
        printf("green ");
        break;
    case 6:
    case 7:
        printf("red ");
        break;
    case 8:
    case 9:
        printf("yellow ");
        break;
    }

    ending = (year + 1) % 5;
    switch (ending) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 9:
    case 10:
    case 11:
        printf("year of ");
        break;
    case 6:
    case 7:
    case 8:
        printf("year of the ");
        break;
    }

    animal = (year + 8) % 12;
    switch (animal) {
    case 0:
        printf("rat\n");
        break;
    case 1:
        printf("ox\n");
        break;
    case 2:
        printf("tiger\n");
        break;
    case 3:
        printf("rabbit\n");
        break;
    case 4:
        printf("dragon\n");
        break;
    case 5:
        printf("snake\n");
        break;
    case 6:
        printf("horse\n");
        break;
    case 7:
        printf("sheep\n");
        break;
    case 8:
        printf("monkey\n");
        break;
    case 9:
        printf("rooster\n");
        break;
    case 10:
        printf("dog\n");
        break;
    case 11:
        printf("pig\n");
        break;
    }
	
    return 0;
}