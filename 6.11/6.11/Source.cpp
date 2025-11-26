#include <stdio.h>

void bubbleSortImproved(int arr[], int size) {
    int i, j, temp;
    int swapped;   


    for (i = 0; i < size - 1; i++) {

        swapped = 0; 

        for (j = 0; j < size - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;

                swapped = 1; 
            }
        }

        if (!swapped) {
            break;
        }
    }
}

int main() {
    int arr[10] = { 9, 1, 5, 3, 7, 4, 8, 2, 6, 0 };
    int size = 10;

    printf("Original array:\n");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    bubbleSortImproved(arr, size);

    printf("\n\nSorted array:\n");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
