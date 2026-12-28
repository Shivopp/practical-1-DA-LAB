#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {

    int n = 10000;
    int arr[n];

    srand(time(0));

    for(int i = 0; i < n; i++) {
        arr[i] = rand() % 10000;
    }

    clock_t start, end;

    start = clock();

    for(int i = 0; i < n - 1; i++) {
        int min = i;

        for(int j = i + 1; j < n; j++) {
            if(arr[j] < arr[min]) {
                min = j;
            }
        }

        int temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;
    }

    end = clock();

    printf("Selection Sort\n");
    printf("Time Complexity: O(n^2)\n");
    printf("Space Complexity: O(1)\n");
    printf("Execution Time: %f seconds\n",
           (double)(end - start) / CLOCKS_PER_SEC);

    return 0;
}