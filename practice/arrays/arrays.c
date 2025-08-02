#include <stdio.h>

int main(void) {
    int nums[10];
    int j = 0;
    for(int i = 0; i < 10; i++)
    {
        nums[i] = j;
        j+=2;
    }
    for(int i = 0; i < 10; i++) 
    {
        printf("%d\n", nums[i]);
    }
    int nums1[20];
    for(int i = 0; i<20; i++)
    {
        nums1[i] = 0;
    }
    for(int i = 0; i< 10; i++)
    {
        nums1[2*i] = nums[i];
    }
        for(int i = 0; i < 20; i++) 
    {
        printf("%d\n", nums1[i]);
    }
}
