#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int minOperations(vector<int>& nums, int x)
    {
        int n = nums.size();
        int total = accumulate(nums.begin(), nums.end(), 0);
        int target = total - x;
        if (target == 0) return n;

        unordered_map<int, int> prefixSum;
        prefixSum[0] = -1;
        int sum = 0, maxLen = -1;

        for (int i = 0; i < n; ++i)
        {
            sum += nums[i];
            if (prefixSum.count(sum - target))
            {
                maxLen = max(maxLen, i - prefixSum[sum - target]);
            }
            if (!prefixSum.count(sum)) prefixSum[sum] = i;
        }

        return (maxLen == -1) ? -1 : n - maxLen;
    }
};

int main()
{


    return 0;
}