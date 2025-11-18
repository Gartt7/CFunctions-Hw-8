#include <stdio.h>

int gcd(int x, int y){
	if (x % y == 0){
		return y;
	}

	return gcd(y, x % y);
}

int main(){
	int x1, y1, x2, y2;

	printf("Enter the first pair of positive integers:\n");
	printf("First number: \n");
	scanf("%d", &x1);
	printf("Second number: \n");
	scanf("%d", &y1);

	if (x1 <= 0 || y1 <= 0){
		printf("Error: Both numbers must be positive.\n");
		return 1;
	}

	printf("GCD of %d and %d is: %d\n\n", x1, y1, gcd(x1, y1));

	printf("Enter the second pair of positive integers:\n");
        printf("First number: \n");
        scanf("%d", &x2);
        printf("Second number: \n");
        scanf("%d", &y2);

	if (x2 <= 0 || y2 <= 0){
                printf("Error: Both numbers must be positive.\n");
                return 1;
        }

	printf("GCD of %d and %d is: %d\n\n", x2, y2, gcd(x2, y2));

	return 0;
}
