#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution
{
    void sift_down(vector<pair<int, int>>& arr, int i)
    {
        int l = 2*i + 1;
        int r = 2*i + 2;
        int largest = i;
        if (l < arr.size() && arr[l].second > arr[largest].second) largest = l;
        if (r < arr.size() && arr[r].second > arr[largest].second) largest = r;
        if (largest == i) return;
        swap(arr[largest], arr[i]);
        sift_down(arr, largest);
    }

    void heapify(vector<pair<int, int>>& arr)
    {
        for (int i = arr.size() / 2 - 1; i >= 0; i--) sift_down(arr, i);
    }

    int pop(vector<pair<int, int>>& arr)
    {
        pair<int, int> min = arr[0];
        arr[0] = arr.back();
        arr.pop_back();
        if (!arr.empty()) sift_down(arr, 0);
        return min.first;
    }

public:
    vector<int> topKFrequent(vector<int>& nums, int k)
    {
        unordered_map<int, int> Freq;
        vector<pair<int, int>> NumsFreq;
        vector<int> topKFreq;
        for (int N : nums) Freq[N]++;
        for (auto& [n, f] : Freq) NumsFreq.emplace_back(n, f);
        heapify(NumsFreq);
        while (k--) topKFreq.push_back(pop(NumsFreq));
        return topKFreq;
    }
};

int main()
{


    return 0;
}