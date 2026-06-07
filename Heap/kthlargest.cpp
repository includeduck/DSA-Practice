#include <iostream>
#include <vector>
using namespace std;

class Solution
{
    void heapify(vector<int>& nums, int i)
    {
        int left = 2*i + 1;
        int right = 2*i + 2;
        int largest = i;

        if (left < nums.size() && nums[left] > nums[largest]) largest = left;
        if (right < nums.size() && nums[right] > nums[largest]) largest = right;

        if (largest != i)
        {
            swap(nums[largest], nums[i]);
            heapify(nums, largest);
        }
    }

    void build(vector<int>& nums)
    {
        for (int i = nums.size() / 2 - 1; i >= 0; i--)
        {
            heapify(nums, i);
        }
    }

    void extractMax(vector<int>& heap)
    {
        heap[0] = heap.back();
        heap.pop_back();
        if (!heap.empty()) heapify(heap, 0);
    }

public:
    int findKthLargest(vector<int>& nums, int k)
    {
        build(nums);
        for (int i = 1; i < k; i++)
        {
            extractMax(nums);
        }
        return nums[0];
    }
};

int main()
{
    Solution S;
    vector<int> N = {3, 2, 4, 1, 5};
    cout << S.findKthLargest(N, 1);

    return 0;
}