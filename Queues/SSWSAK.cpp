#include <iostream>
#include <vector>
#include <deque>
using namespace std;

int shortestSubarray(vector<int>& nums, int k)
{
    int n = nums.size();
    vector<long long> prefix(n + 1, 0);

    for (int i = 0; i < n; i++)
    {
        prefix[i + 1] = prefix[i] + nums[i];
    }

    int res = n + 1;
    deque<int> dq;

    for (int j = 0; j <= n; j++)
    {
        while (!dq.empty() && (prefix[j] - prefix[dq.front()]) >= k)
        {
            res = min(res, j - dq.front());
            dq.pop_front();
        }

        while (!dq.empty() && prefix[j] <= prefix[dq.back()])
        {
            dq.pop_back();
        }

        dq.push_back(j);
    }

    return res == n + 1 ? -1 : res;
}

int main() {
    vector<int> nums = {2, -1, 2};
    int k = 3;
    cout << shortestSubarray(nums, k) << endl; // Output: 3
}