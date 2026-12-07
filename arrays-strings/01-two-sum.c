#include <stdio.h>
#include <stdlib.h>

// --- LeetCode Solution Function ---
int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    *returnSize = 2;
    int* result = (int*)malloc(2 * sizeof(int));
    for (int i = 0; i < numsSize; i++) {
        for (int j = i + 1; j < numsSize; j++) {
            if (nums[i] + nums[j] == target) {
                result[0] = i;
                result[1] = j;
                return result;
            }
        }
    }
    *returnSize = 0;
    return NULL;
}

// --- Local Test Cases ---
int main() {
    int size;
    // Test 1: Typical case
    int nums1[] = {2, 7, 11, 15};
    int* res1 = twoSum(nums1, 4, 9, &size);
    printf("Test 1 (Expected: [0, 1]): [%d, %d]\n", res1[0], res1[1]);
    free(res1);

    // Test 2: Edge case (duplicates)
    int nums2[] = {3, 3};
    int* res2 = twoSum(nums2, 2, 6, &size);
    printf("Test 2 (Expected: [0, 1]): [%d, %d]\n", res2[0], res2[1]);
    free(res2);

    return 0;
}