#include <stdio.h>

int arraySum(int arr[], int size){
	if (size == 0){
		return 0;
	}

	return arr[size - 1] + arraySum(arr, size - 1);
}

int main(){
	int size;

	printf("Enter the size of the array:\n");
	scanf("%d", &size);

	if (size <= 0){
		printf("Error: Array size must be positive.\n");
		return 1;
	}

	int arr[size];

	printf("Enter %d integers:\n", size);
	for (int i = 0; i < size; i++){
		printf("Element %d: ", i + 1);
		scanf("%d", &arr[i]);
	}

	int sum = arraySum(arr, size);

	printf("The sum of all elements in the array is: %d\n", sum);

	return 0;
}
