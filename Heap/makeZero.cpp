#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
#include <numeric>
using namespace std;

class Solution
{
    void sub(vector<int>& nums, int k)
    {
        for (int& num : nums)
        {
            if (num >= k) num -= k;
            else num = 0;
        }
    }

public:
    int minimumOperations(vector<int>& nums)
    {
        int op = 0;
        while (accumulate(nums.begin(), nums.end(), 0) != 0)
        {
            priority_queue<int, vector<int>, greater<int>> pq;
            for (int N : nums) if (N > 0) pq.push(N);

            if (pq.empty()) break;

            int smallest = pq.top();
            sub(nums, smallest);
            op++;
        }
        return op;
    }
};

int main()
{


    return 0;
}