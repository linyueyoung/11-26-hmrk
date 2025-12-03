#include <stdio.h>
#include <stdlib.h>
#define SIZE 8

int recursiveMaximum(const int array[], int size);

int main(void)
{
    int a[SIZE] = { 15, 20, 8, 35, 12, 40, 5, 25 };
    int max;
    int i;

    printf("Array elements are: ");
    for (i = 0; i < SIZE; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");

    max = recursiveMaximum(a, SIZE);

    printf("The maximum value in the array is: %d\n", max);

    system("pause");
    return 0;
}

int recursiveMaximum(const int array[], int size)
{
    int maxInRest;

    if (size == 1)
    {
        return array[0];
    }

    maxInRest = recursiveMaximum(array + 1, size - 1);

    if (array[0] > maxInRest)
    {
        return array[0];
    }
    else
    {
        return maxInRest;
    }
}