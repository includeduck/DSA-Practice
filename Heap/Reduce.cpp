#include <bits/stdc++.h>
using namespace std;

class Solution
{
    struct Compare
    {
        bool operator()(const pair<int, int>& a, const pair<int, int>& b)
        {
            return a.second < b.second;
        }
    };

public:
    int minSetSize(vector<int>& arr)
    {
        int removed = 0;
        int count = 0;
        int half = arr.size() / 2;

        unordered_map<int, int> freq;
        vector<pair<int, int>> numPriorities;
        priority_queue<pair<int, int>, vector<pair<int, int>>, Compare> pq;

        for (const int& n : arr) freq[n]++;
        for (const auto& [i, j] : freq) numPriorities.emplace_back(i, j);
        for (const auto& p : numPriorities) pq.push(p);

        while (!pq.empty() && removed < half)
        {
            removed += pq.top().second;
            pq.pop();
            count++;
        }

        return count;
    }
};

int main()
{


    return 0;
}