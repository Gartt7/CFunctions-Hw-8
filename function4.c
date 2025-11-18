#include <stdio.h>
#include <stdarg.h>
#include <stdlib.h>
#include <time.h>

int sumALL(int count, ...){
	va_list args;
	va_start(args, count);

	int sum = 0;
	for (int i = 0; i < count; i++){
		sum += va_arg(args, int);
	}

	va_end(args);
	return sum;
}

int main(){
	srand(time(NULL));

	// Generate 4 random numbers between 1 and 99
	int num1 = (rand() % 99) + 1;
	int num2 = (rand() % 99) + 1;
	int num3 = (rand() % 99) + 1;
	int num4 = (rand() % 99) + 1;

	printf("Testing with 4 random numbers:\n");
	printf("Numbers: %d, %d, %d, %d\n", num1, num2, num3, num4);
	int sum4 = sumALL(4, num1, num2, num3, num4);
	printf("Sum: %d\n\n", sum4);

	int num5 = (rand() % 99) + 1;
	int num6 = (rand() % 99) + 1;
	int num7 = (rand() % 99) + 1;
	int num8 = (rand() % 99) + 1;
	int num9 = (rand() % 99) + 1;
	int num10 = (rand() % 99) + 1;

	printf("Testing with 6 random numbers:\n");
	printf("Numbers: %d, %d, %d, %d, %d, %d\n", num5, num6, num7, num8, num9, num10);
	int sum6 = sumALL(6, num5, num6, num7, num8, num9, num10);
	printf("Sum: %d\n", sum6);

	return 0;
}
