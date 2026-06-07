#include <bits/stdc++.h>
using namespace std;

void moveZeroes(vector<int>& nums)
{
    int ptr1, ptr2 = 0;

    while (nums[ptr1] != 0 && nums[ptr2] != 0)
    {
        ptr1++;
        ptr2++;
    }

    while (ptr1 != nums.size() - 1 && ptr2 != nums.size() - 1)
    {
        while (nums[ptr2] == 0) ptr2++;
        int temp = nums[ptr1];
        nums[ptr1] = nums[ptr2];
        nums[ptr2] = temp;
    }
}

int main()
{
    vector<int> nums = {1, 2, 0, 0, 3, 4, 0, -2, 0, 0, 1, 2, 4, 0, 7};
    moveZeroes(nums);

    for (int i : nums)
    {
        cout << i << " ";
    }

    return 0;
}