#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    string frequencySort(string s)
    {
        unordered_map<char, int> freq;
        priority_queue<pair<int, char>> pq;
        string res;

        for (char c : s) freq[c]++;
        for (auto& [c, f] : freq) pq.emplace(f, c);

        while (!pq.empty())
        {
            auto [f, c] = pq.top();
            pq.pop();
            res += string(f, c);
        }

        return res;
    }
};

int main()
{


    return 0;
}