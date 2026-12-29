void nextPermutation(int* nums, int numsSize) {
    int i = numsSize - 2;
    int temp;

    // Step 1: Find the pivot
    while (i >= 0 && nums[i] >= nums[i + 1]) {
        i--;
    }

    // Step 2: Find the next greater element
    if (i >= 0) {
        int j = numsSize - 1;

        while (nums[j] <= nums[i]) {
            j--;
        }

        // Swap pivot and next greater element
        temp = nums[i];
        nums[i] = nums[j];
        nums[j] = temp;
    }

    // Step 3: Reverse the remaining elements
    int left = i + 1;
    int right = numsSize - 1;

    while (left < right) {
        temp = nums[left];
        nums[left] = nums[right];
        nums[right] = temp;

        left++;
        right--;
    }
}