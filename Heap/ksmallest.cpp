#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    vector<vector<int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2, int k)
    {
        using T = tuple<int, int, int>;
        vector<vector<int>> result;

        if (nums1.empty() || nums2.empty() || k == 0) return result;

        auto cmp = [](const T& a, const T& b)
        {
            return get<0>(a) > get<0>(b);
        };

        priority_queue<T, vector<T>, decltype(cmp)> pq(cmp);

        for (int i = 0; i < nums1.size() && i < k; i++)
        {
            pq.emplace(nums1[i] + nums2[0], i, 0);
        }

        while (!pq.empty() && result.size() < k)
        {
            auto [sum, i, j] = pq.top(); pq.pop();
            result.push_back({nums1[i], nums2[j]});

            if (j + 1 < nums2.size())
            {
                pq.emplace(nums1[i] + nums2[j + 1], i, j + 1);
            }
        }

        return result;
    }
};

int main()
{


    return 0;
}