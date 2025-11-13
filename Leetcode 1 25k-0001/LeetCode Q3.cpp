#include <stdio.h>

void transformAndSort(int* nums, int numsSize)
{
    int zeroCount = 0;
    int i;

    for (i = 0; i < numsSize; i++)
    {
        if (nums[i] % 2 == 0)
        {
            zeroCount++;
        }
    }

    for (i = 0; i < numsSize; i++)
    {
        if (i < zeroCount)
        {
            nums[i] = 0;
        }
        else
        {
            nums[i] = 1;
        }
    }
}

int main()
{
    int nums[] = {4, 3, 2, 1};
    int numsSize = 4;
    int i;

    transformAndSort(nums, numsSize);

    printf("[");
    for (i = 0; i < numsSize; i++)
    {
        printf("%d", nums[i]);
        if (i < numsSize - 1)
        {
            printf(", ");
        }
    }
    printf("]\n");

    return 0;
}
