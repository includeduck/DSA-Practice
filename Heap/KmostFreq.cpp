#include <bits/stdc++.h>
using namespace std;

class Solution
{
    struct Compare
    {
        bool operator() (const pair<string, int>& a, const pair<string, int>& b)
        {
            if (a.second == b.second) return a.first > b.first;
            return a.second < b.second;
        }
    };

public:
    vector<string> topKFrequent(vector<string>& words, int k)
    {
        vector<string> topK;
        vector<pair<string, int>> wordFreq;
        unordered_map<string, int> Freq;
        priority_queue<pair<string, int>, vector<pair<string, int>>, Compare> pq;

        for (const auto& s : words)         Freq[s]++;
        for (const auto& [str, fre] : Freq) wordFreq.emplace_back(str, fre);
        for (const auto& p : wordFreq)      pq.push(p);
        for (int i = 0; i < k; i++)         topK.push_back(pq.top().first); pq.pop();
        
        return topK;
    }
};

int main()
{


    return 0;
}