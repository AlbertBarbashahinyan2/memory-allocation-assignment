#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    int *arr;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    arr = (int *)malloc(n * sizeof(int));

    printf("Enter the grades: ");

    int max = 0;
    int min = 101;
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        if(arr[i] > max) 
		max = arr[i];
        if(arr[i] < min) 
		min = arr[i];
    }


    printf("\nThe max grade is: %d\n", max);
    printf("The min grade is: %d\n", min);

    free(arr);

    return 0;
}
