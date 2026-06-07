#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int findCenter(vector<vector<int>>& edges)
    {
        unordered_map<int, int> freq;
        for (auto& edge : edges)
        {
            freq[edge[0]]++;
            freq[edge[1]]++;
        }

        for (const auto& [node, count] : freq)
        {
            if (count == edges.size()) return node;
        }

        return -1;
    }
};

int main()
{


    return 0;
}