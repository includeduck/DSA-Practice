#include <iostream>
#include <vector>
using namespace std;

class Solution
{
    struct Node
    {
        long long val;
        int idx;

        Node(long long v, int i) : val(v), idx(i) {}
    };

    bool less(Node a, Node b)
    {
        if (a.val != b.val) return a.val < b.val;
        return a.idx < b.idx;
    }

    void sift_down(vector<Node>& heap, int heapSize, int i)
    {
        while (true)
        {
            int l = 2*i + 1, r = 2*i + 2, smallest = i;
            if (l < heapSize && less(heap[l], heap[smallest])) smallest = l;
            if (r < heapSize && less(heap[r], heap[smallest])) smallest = r;
            if (smallest != i)
            {
                swap(heap[i], heap[smallest]);
                i = smallest;
            }
            else break;
        }
    }

    void sift_up(vector<Node>& heap, int i)
    {
        while (i > 0)
        {
            int p = (i - 1) / 2;
            if (less(heap[i], heap[p]))
            {
                swap(heap[i], heap[p]);
                i = p;
            }
            else break;
        }
    }

    void heapify(vector<Node>& heap, int heapSize)
    {
        for (int i = heapSize / 2 - 1; i >= 0; i--)
        {
            sift_down(heap, heapSize, i);
        }
    }

public:
    vector<int> getFinalState(vector<int>& nums, int k, int multiplier)
    {
        vector<Node> heap;

        for (int i = 0; i < nums.size(); i++) heap.emplace_back(nums[i], i);
        
        heapify(heap, heap.size());

        while (k--)
        {
            Node root = heap[0];
            nums[root.idx] *= multiplier;
            heap[0].val = nums[root.idx];
            sift_down(heap, heap.size(), 0);
        }

        return nums;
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
    vector<int> in = {1, 2, 3, -1, 4, 6, 3};
    int mul = 7;
    cout << "First: " << in;
    vector<int> out = s.getFinalState(in, 2, mul);
    cout << "\nSecond: " << out;

    return 0;
}