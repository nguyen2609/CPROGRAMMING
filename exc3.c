#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void generateRandomArray(int *arr, int size) {
    srand(time(NULL));
    int *ptr = arr;
    for (int i = 0; i < size; i++) {
        *(ptr + i) = rand() % 100 + 1;  // random 1–100
    }
}

void displayArray2D(int *arr, int size, int cols) {
    int *ptr = arr;
    for (int i = 0; i < size; i++) {
        printf("%4d ", *(ptr + i));
        if ((i + 1) % cols == 0)
            printf("\n");
    }
    if (size % cols != 0) printf("\n");
}

int countOccurrences(int *arr, int size, int value) {
    int count = 0;
    int *ptr = arr;
    for (int i = 0; i < size; i++) {
        if (*(ptr + i) == value)
            count++;
    }
    return count;
}

int deleteValue(int *arr, int size, int value) {
    int *readPtr = arr;
    int *writePtr = arr;
    int newSize = 0;

    for (int i = 0; i < size; i++) {
        if (*(readPtr + i) != value) {
            *(writePtr + newSize) = *(readPtr + i);
            newSize++;
        }
    }
    return newSize;
}

void exercise3() {
    int size;
    printf("Enter array size (N >= 100): ");
    scanf("%d", &size);

    // allocate memory dynamically
    int *arr = (int *)malloc(size * sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }

    generateRandomArray(arr, size);

    printf("\nThe original array:\n");
    displayArray2D(arr, size, 10);

    int value;
    printf("\nEnter a value (1 to 50) to be deleted: ");
    scanf("%d", &value);

    int count = countOccurrences(arr, size, value);
    int newSize = deleteValue(arr, size, value);

    printf("\nThe new array:\n");
    displayArray2D(arr, newSize, 10);

    printf("\nThere are %d occurrences of value %d deleted from the original array.\n",
           count, value);

    free(arr);
}

int main() {
    exercise3();
    return 0;
}
