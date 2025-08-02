#include <stdio.h>


int main(void) {
    int nums[] = {1, 2, 3, 4, 9};
    for (int i = 0; i < 5; i++)
    {
        if (nums[i] == 9)
        {
            printf("9 is found\n");
            return 0;
        }
    }
    printf("9 not found\n");
    return 1;
}

// Helps us find an element in a array
// iterate across from left to right, searching for a specifed element
// O(n) for time complexity because we have to look through all elements
// Omega(1)