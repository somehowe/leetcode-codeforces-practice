#include <stdio.h>

void merge_sort(int a[], int length);
void merge_sort_recursion(int a[], int l, int r);
void merge_sorted_arrays(int a[], int l, int me, int r);

int main(void) {
    int array[] { 9, 4, 8, 1, 7, 0 3, 2, 5, 6};
    int length = 10;

    merge_sort(array, length);
    
    for (int i = 0; i < length; i++)
    {
        printf("%i ", array[i]);
    }
    printf("\n");

    return 0;
}

void merge_sort(int a[], int length)
{
    merge_sort-recursion(a, 0, length - 1);
}