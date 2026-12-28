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
        for(int j = 0; j < n - i - 1; j++) {

            if(arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    end = clock();

    printf("Bubble Sort\n");
    printf("Time Complexity:\n");
    printf("Best Case: O(n^2)\n");
    printf("Average Case: O(n^2)\n");
    printf("Worst Case: O(n^2)\n");
    printf("Space Complexity: O(1)\n");

    printf("Execution Time: %f seconds\n",
           (double)(end - start) / CLOCKS_PER_SEC);

    return 0;
}