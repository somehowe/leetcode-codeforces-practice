#include <stdio.h>

int main(void) {
    int array[] = {5, 2, 1, 3, 6, 4};
    int size = sizeof(array) / sizeof(array[0]);
    int j = 0;
    int smallest;
    int z;
    for (int i = 0; i < size -1; i++)
    {
        int min_pos = i;
        for (int j = i + 1; j < size; j++)
        {
            if (array[j] < array[min_pos]) min_pos = j;
        }
        if (min_pos != i)
        {
            int temp = array[i];
            array[i] = array[min_pos];
            array[min_pos] = temp;
        }
    }
    for (int i = 0; i < size; i++)
    {
        printf("array[%i] = %i\n ", i, array[i]);
    }
}