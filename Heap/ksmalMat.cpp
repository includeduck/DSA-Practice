#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int kthSmallest(vector<vector<int>>& matrix, int k)
    {
        int n = matrix.size();

        using Node = tuple<int, int, int>;

        auto cmp = [](const Node& a, const Node& b)
        {
            return get<0>(a) > get<0>(b);
        };

        priority_queue<Node, vector<Node>, decltype(cmp)> minHeap(cmp);

        for (int i = 0; i < n; i++) minHeap.emplace(matrix[i][0], i, 0);

        for (int count = 1; count < k; count++)
        {
            auto [val, row, col] = minHeap.top();
            minHeap.pop();

            if (col + 1 < n) minHeap.emplace(matrix[row][col + 1], row, col + 1);
        }

        return get<0>(minHeap.top());
    }
};

int main()
{


    return 0;
}