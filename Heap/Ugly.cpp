#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

class Solution
{
    void heapifyDown(vector<long long>& nums, long long i)
    {
        long long left = 2*i + 1;
        long long right = 2*i + 2;
        long long smallest = i;

        if (left < nums.size() && nums[left] < nums[smallest]) smallest = left;
        if (right < nums.size() && nums[right] < nums[smallest]) smallest = right;

        if (smallest != i)
        {
            swap(nums[i], nums[smallest]);
            heapifyDown(nums, smallest);
        }
    }

    void heapifyUp(vector<long long>& nums, long long i)
    {
        while (i > 0)
        {
            long long parent = (i - 1) / 2;
            if (nums[i] < nums[parent])
            {
                swap(nums[i], nums[parent]);
                i = parent;
            }
            else break;
        }
    }

    long long pop(vector<long long>& heap)
    {
        long long min = heap[0];
        heap[0] = heap.back();
        heap.pop_back();
        if (!heap.empty()) heapifyDown(heap, 0);
        return min;
    }


    void push(vector<long long>& nums, long long val)
    {
        nums.push_back(val);
        heapifyUp(nums, nums.size() - 1);
    }

public:
    long long nthUglyNumber(long long n)
    {
        vector<long long> heap;
        unordered_set<long long> seen;

        heap.push_back(1);
        seen.insert(1);

        long long ugly = 1;

        for (long long i = 0; i < n; i++)
        {
            ugly = pop(heap);
            long long n1 = 2 * ugly;
            long long n2 = 3 * ugly;
            long long n3 = 5 * ugly;

            if (!seen.count(n1)) { push(heap, n1); seen.insert(n1); }
            if (!seen.count(n2)) { push(heap, n2); seen.insert(n2); }
            if (!seen.count(n3)) { push(heap, n3); seen.insert(n3); }
        }

        return ugly;
    }
};

int main()
{


    return 0;
}