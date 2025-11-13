#include <stdio.h>

int* runningSum(int* nums, int numsSize) {
    for (int i = 1; i < numsSize; i++) {
        nums[i] = nums[i] + nums[i - 1];
    }
    return nums;
}

void printArray(int* arr, int size) {
    printf("[");
    for (int i = 0; i < size; i++) {
        printf("%d%s", arr[i], (i == size - 1) ? "" : ", ");
    }
    printf("]\n");
}

int main() {
    int nums[] = {1, 2, 3, 4};
    int size = 4;

    printf("Original array: ");
    printArray(nums, size);

    runningSum(nums, size);

    printf("Running sum: ");
    printArray(nums, size);

    return 0;
}
