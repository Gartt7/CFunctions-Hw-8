#include <stdio.h>

int factorial(int n){
	if (n == 0 || n == 1){
		return 1;
	}

	return n * factorial(n - 1);
}

int main(){
	int num;

	printf("Enter a non negative integer: \n");
	scanf("%d", &num);

	if (num < 0){
		printf("Error: factorial is not defined for negative numbers. \n");
		return 1;
	}

	int result = factorial(num);
	printf("The factorial of %d is %d\n", num, result);

	return 0;
}
