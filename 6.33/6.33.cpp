#include <stdio.h>
#include <stdlib.h>
#define SIZE 15


int binarySearch(const int b[], int low, int high, int key);

int main(void)
{
    int a[SIZE];
    int i;
    int searchKey;
    int result;


    for (i = 0; i < SIZE; i++)
    {
        a[i] = i * 2;
    }

    printf("Enter a number between 0 and %d: ", a[SIZE - 1]);
    scanf_s("%d", &searchKey);


    result = binarySearch(a, 0, SIZE - 1, searchKey);

    if (result != -1)
    {
        printf("Found value %d at index %d\n", searchKey, result);
    }
    else
    {
        printf("Value %d not found\n", searchKey);
    }

    system("pause");
    return 0;
}


int binarySearch(const int b[], int low, int high, int key)
{
    int middle;


    if (low > high)
    {
        return -1;
    }

    middle = (low + high) / 2;


    if (key == b[middle])
    {
        return middle;
    }

    else if (key < b[middle])
    {
        return binarySearch(b, low, middle - 1, key);
    }
   
    else
    {
        return binarySearch(b, middle + 1, high, key);
    }
}