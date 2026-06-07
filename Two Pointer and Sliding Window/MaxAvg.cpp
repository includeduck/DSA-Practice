#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    double findMaxAverage(vector<int>& nums, int k)
    {
        int sum = accumulate(nums.begin(), nums.begin() + k, 0);
        int maxSum = sum;

        for (int i = k; i < nums.size(); i++)
        {
            sum = sum - nums[i - k] + nums[i];
            maxSum = max(maxSum, sum);
        }

        return static_cast<double>(maxSum) / k;
    }
};

int main()
{


    return 0;
}