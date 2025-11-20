#include <stdio.h>

int removeDuplicates(int nums[], int n) {
    if (n == 0) return 0;

    int k = 1; // Index for placing next unique element

    for (int i = 1; i < n; i++) {
        if (nums[i] != nums[k - 1]) {
            nums[k] = nums[i];
            k++;
        }
    }

    return k;
}

int main() {
    int nums[] = {1, 1, 2};
    int n = sizeof(nums) / sizeof(nums[0]);

    int k = removeDuplicates(nums, n);

    printf("Output k = %d, nums = [", k);
    for (int i = 0; i < k; i++) {
        printf("%d", nums[i]);
        if (i < k - 1) printf(", ");
    }
    printf("]\n");

    return 0;
}

