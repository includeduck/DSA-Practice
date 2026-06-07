#include <bits/stdc++.h>
using namespace std;

vector<pair<int, int>> ZeroPair(vector<int> nums)
{
    vector<pair<int, int>> result;
    int left = 0;
    int right = nums.size() - 1;

    while (left < right)
    {
        if (nums[left] + nums[right] == 0)
        {
            result.emplace_back(nums[left++], nums[right--]);
        }
        else if (nums[left] + nums[right] > 0)
        {
            right--;
        }
        else if (nums[left] + nums[right] < 0)
        {
            left++;
        }
    }

    return result;
}

int main()
{
    vector<int> nums = {-7, -2, -1, 0, 1, 2, 4, 7};
    vector<pair<int, int>> result = ZeroPair(nums);

    for (auto& [first, second] : result)
    {
        cout << "(" << first << ", " << second << ")\n";
    }

    return 0;
}