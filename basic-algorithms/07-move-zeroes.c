#include <stdio.h>

// --- LeetCode Solution Function ---
void moveZeroes(int* nums, int numsSize) {
    int insertPos = 0;
    for (int i = 0; i < numsSize; i++) {
        if (nums[i] != 0) {
            int temp = nums[insertPos];
            nums[insertPos] = nums[i];
            nums[i] = temp;
            insertPos++;
        }
    }
}

// --- Local Test Cases ---
int main() {
    // Test 1: Typical case
    int nums1[] = {0, 1, 0, 3, 12};
    moveZeroes(nums1, 5);
    printf("Test 1 (Expected: 1 3 12 0 0): ");
    for (int i = 0; i < 5; i++) printf("%d ", nums1[i]);
    printf("\n");

    // Test 2: Edge case (single zero)
    int nums2[] = {0};
    moveZeroes(nums2, 1);
    printf("Test 2 (Expected: 0): %d\n", nums2[0]);

    return 0;
}