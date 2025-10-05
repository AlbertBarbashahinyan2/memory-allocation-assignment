#include <stdio.h>
#include <stdlib.h>

int main() {
        int n;
        int* arr;

        printf("Enter the number of elements: ");
        scanf("%d", &n);

        arr = (int*) calloc(n, sizeof(int));

        printf("Array after calloc: ");
        for (int i = 0; i < n; ++i) 
		printf("%d ", arr[i]);

        printf("\nEnter %d integers: ", n);

        double sum;
        for (int i = 0; i < n; ++i) {
                scanf("%d", &arr[i]);
                sum += arr[i];
        }

        printf("Updated array: ");
        for (int i = 0; i < n; ++i) 
		printf("%d ", arr[i]);

        printf("\nAverage of the array: %.2f\n", sum / n);
        free(arr);
        
	return 0;
}
