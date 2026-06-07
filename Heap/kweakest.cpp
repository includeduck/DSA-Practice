#include <bits/stdc++.h>
using namespace std;

class Solution
{
    bool smaller(pair<int,int>& a, pair<int,int>& b)
    {
        if (a.second == b.second) return a.first < b.first;
        return a.second < b.second;
    }

    void sift_down(vector<pair<int, int>>& heap, int N, int i)
    {
        while (true)
        {
            int l = 2*i + 1;
            int r = 2*i + 2;
            int smallest = i;
            if (l < N && smaller(heap[l], heap[smallest])) smallest = l;
            if (r < N && smaller(heap[r], heap[smallest])) smallest = r;
            if (smallest == i) break;
            swap(heap[smallest], heap[i]);
            i = smallest;
        }
    }

    void sift_up(vector<pair<int, int>>& heap, int i)
    {
        while (i > 0)
        {
            int parent = (i - 1) / 2;
            if (!smaller(heap[i], heap[parent])) break;
            swap(heap[i], heap[parent]);
            i = parent;
        }
    }

    void push(vector<pair<int, int>>& heap, pair<int, int> val)
    {
        heap.push_back(val);
        sift_up(heap, heap.size() - 1);
    }

    void pop(vector<pair<int, int>>& heap)
    {
        swap(heap[0], heap.back());
        heap.pop_back();
        if (!heap.empty()) sift_down(heap, heap.size(), 0);
    }

    int top(vector<pair<int, int>>& heap)
    {
        if (heap.empty()) throw out_of_range("");
        return heap[0].first;
    }

public:
    vector<int> kWeakestRows(vector<vector<int>>& mat, int k)
    {
        vector<pair<int, int>> heap;
        vector<int> weakest;

        for (int i = 0; i < mat.size(); i++)
        {
            int rowSum = 0;
            for (int j = 0; j < mat[0].size(); j++) rowSum += mat[i][j];
            push(heap, {i, rowSum});
        }

        for (int i = 0; i < k; i++)
        {
            weakest.push_back(top(heap));
            pop(heap);
        }

        return weakest;
    }
};

template <class T> ostream& operator<<(ostream& os, const vector<T>& vec)
{
    os << "[";
    for (size_t i = 0; i < vec.size(); i++)
    {
        os << vec[i];
        if (i < vec.size() - 1) os << ", ";
    }
    os << "]\n";
    return os;
}

int main()
{
    Solution s;
    vector<vector<int>> mat =
    {
        {1, 1, 1, 1, 0, 0, 0, 1, 0},
        {0, 0, 1, 1, 1, 0, 1, 0, 1},
        {1, 1, 1, 1, 0, 1, 0, 0, 0},
        {1, 1, 1, 1, 1, 1, 0, 0, 1},
        {1, 1, 0, 0, 1, 1, 1, 1, 0},
        {1, 1, 1, 0, 0, 0, 0, 1, 1},
        {1, 0, 0, 0, 0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0, 0, 0, 0, 0},
        {1, 1, 1, 1, 1, 1, 1, 1, 1}
    };

    vector<int> ans = s.kWeakestRows(mat, 9);

    cout << ans;

    return 0;
}