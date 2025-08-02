#include <stdio.h>

int main(void) {
    int array[] = {5, 2, 1, 3, 6, 4, 11, 12, 1, 2, 3, 4, 5};
    int swap_counter = -1;
    int size = sizeof(array) / sizeof(array[0]);
    while(swap_counter != 0) {
        swap_counter = 0;
        for (int i = 0; i < size - 1; i++)
        {
            int temp = array[i];
            if (array[i+1] < array[i])
            {
                array[i] = array[i+1];
                array[i+1] = temp;
                swap_counter++;
            }
        }
        for (int i = 0; i < size; i++) {
            printf("%i ", array[i]);
        }
        printf("\n");
    }
}

// Worst case is O(n^2) for time complexity
// Best case is omega(n)