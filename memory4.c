#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
        char** arr;

        arr = (char**) malloc(3 * sizeof(char*));

        for (int i = 0; i < 3; ++i)
	       arr[i] = (char*) malloc(50 * sizeof(char));

        printf("Enter 3 strings: ");
        for (int i = 0; i < 3; ++i) 
		scanf("%49s", arr[i]);

        arr = (char**) realloc(arr, 5 * sizeof(char*));

        arr[3] = (char*) malloc(50 * sizeof(char));
        arr[4] = (char*) malloc(50 * sizeof(char));

        printf("Enter 2 more strings: ");
        scanf("%49s", arr[3]);
        scanf("%49s", arr[4]);

        printf("All strings: ");
        for (int i = 0; i < 5; ++i) 
		printf("%s ", arr[i]);
        printf("\n");

        for (int i = 0; i < 5; ++i) 
		free(arr[i]);
        
	free(arr);

        return 0;
}
