#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define ARRAY_SIZE_1MB (1024 * 1024) // L2 Cache typically ranges from 256KB to several megabytes per core
#define ARRAY_SIZE_10MB (10 * 1024 * 1024) // L3 Cache typically ranges from several megabytes to tens of megabytes

void measure_access_time(int *array, size_t size) {
    clock_t start, end;
    volatile int temp = 0; // Use volatile to prevent compiler optimization

    start = clock();
    for (size_t i = 0; i < size; ++i) {
        temp = array[i]; // Access array elements
    }
    end = clock();

    double time_taken = (double)(end - start) / CLOCKS_PER_SEC;
    printf("Time taken to access %zu elements: %f seconds\n", size, time_taken);
}

int main() {
    int *array_1MB = (int *)malloc(ARRAY_SIZE_1MB * sizeof(int));
    int *array_10MB = (int *)malloc(ARRAY_SIZE_10MB * sizeof(int));

    if (array_1MB == NULL || array_10MB == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }

    // Initialize arrays
    for (size_t i = 0; i < ARRAY_SIZE_1MB; ++i) {
        array_1MB[i] = i;
    }
    for (size_t i = 0; i < ARRAY_SIZE_10MB; ++i) {
        array_10MB[i] = i;
    }

    printf("Testing with 1MB array:\n");
    measure_access_time(array_1MB, ARRAY_SIZE_1MB);

    printf("Testing with 10MB array:\n");
    measure_access_time(array_10MB, ARRAY_SIZE_10MB);

    free(array_1MB);
    free(array_10MB);

    return 0;
}
