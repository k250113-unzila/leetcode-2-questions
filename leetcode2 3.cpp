#include <stdio.h>

void moveZeros(int nums[], int n) {
    int count = 0; // Index of next non-zero element

    // Move all non-zero elements to the front
    for (int i = 0; i < n; i++) {
        if (nums[i] != 0) {
            nums[count++] = nums[i];
        }
    }

    // Fill the remaining positions with 0
    while (count < n) {
        nums[count++] = 0;
    }
}

int main() {
    int nums[] = {0};
    int n = sizeof(nums) / sizeof(nums[0]);

    moveZeros(nums, n);

    printf("Output: [");
    for (int i = 0; i < n; i++) {
        printf("%d", nums[i]);
        if (i < n - 1) printf(", ");
    }
    printf("]\n");

    return 0;
}

