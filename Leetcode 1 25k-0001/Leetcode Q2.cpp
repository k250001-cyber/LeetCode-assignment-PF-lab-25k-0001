#include <stdio.h>

void shuffle(int* nums, int n, int* result) {
    for (int i = 0; i < n; i++) {
        result[2 * i] = nums[i];
        result[2 * i + 1] = nums[i + n];
    }
}

int main() {
    int nums[] = {2, 5, 1, 3, 4, 7};
    int n = 3;
    int array_size = 2 * n;

    int result[array_size];

    shuffle(nums, n, result);

    printf("[");
    for (int i = 0; i < array_size; i++) {
        printf("%d", result[i]);
        if (i < array_size - 1) {
            printf(", ");
        }
    }
    printf("]\n");

    return 0;
}
