#include <stdio.h>

int binary_search(int arr[], int size, int target);

int main(void) {
    int nums[] = {1, 2, 3, 4, 5, 6, 7};
    int size = sizeof(nums) / sizeof(nums[0]);
    int target = 3;
    int result = binary_search(nums, size, target);
    if (result == -1) {
        printf("%i not found\n", target);
    }
    else {
        printf("%i found at index of %i", target, result);
    }
}

int binary_search(int * arr, int size, int target)
{
    int low = 0;
    int high = size - 1;

    while(low <= high) {
        int middle = low + (high - low) / 2;
        int value = arr[middle];

        printf("%i\n", value);

        if (value < target)
        {
            low = middle + 1;
        }
        else if (value > target)
        {
            high = middle -1;
        }
        else return middle;

    }
    return -1;
}

// Must be sorted
//  O(log(n))
// Omega(1)