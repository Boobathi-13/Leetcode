int thirdMax(int* nums, int numsSize) {

    int first = INT_MIN;
    int second = INT_MIN;
    int third = INT_MIN;

    int count = 0;

    for (int i = 0; i < numsSize; i++) {

        if ((count >= 1 && nums[i] == first) ||
            (count >= 2 && nums[i] == second) ||
            (count >= 3 && nums[i] == third))
            continue;

        if (count == 0 || nums[i] > first) {
            third = second;
            second = first;
            first = nums[i];
        }
        else if (count == 1 || nums[i] > second) {
            third = second;
            second = nums[i];
        }
        else if (count == 2 || nums[i] > third) {
            third = nums[i];
        }
        else {
            continue;
        }

        if (count < 3)
            count++;
    }

    return count == 3 ? third : first;
}