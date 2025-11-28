#include <stdio.h>

void readArray(int *arr, int size) {
    int *ptr = arr;
    for (int i = 0; i < size; i++) {
        printf("Enter element a[%d]: ", i);
        scanf("%d", ptr + i);
    }
}

void displayArray(int *arr, int size) {
    int *ptr = arr;
    for (int i = 0; i < size; i++) {
        printf("%d ", *(ptr + i));
    }
    printf("\n");
}

int searchArray(int *arr, int size, int key) {
    int *ptr = arr;
    for (int i = 0; i < size; i++) {
        if (*(ptr + i) == key) {
            return i;
        }
    }
    return -1;
}

void exercise2() {
    int size;
    printf("Enter a size of array: ");
    scanf("%d", &size);
    
    int arr[size];
    readArray(arr, size);
    displayArray(arr, size);
    
    int key;
    printf("\nEnter a search key: ");
    scanf("%d", &key);
    
    int position = searchArray(arr, size, key);
    if (position != -1) {
        printf("The search key is in the position : %d\n", position);
    } else {
        printf("The search key is not found in the array\n");
    }
}

int main() {
    exercise2();
    return 0;
}
