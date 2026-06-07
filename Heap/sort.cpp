#include <iostream>
#include <vector>
using namespace std;

class Solution
{
    void heapify(vector<int>& nums, int i, int heapSize)
    {
        int l = 2*i + 1;
        int r = 2*i + 2;
        int largest = i;

        if (l < heapSize && nums[l] > nums[largest]) largest = l;
        if (r < heapSize && nums[r] > nums[largest]) largest = r;

        if (largest != i)
        {
            swap(nums[i], nums[largest]);
            heapify(nums, largest, heapSize);
        }
    }

    void build(vector<int>& nums)
    {
        for (int i = nums.size() / 2 - 1; i >= 0; i--)
        {
            heapify(nums, i, nums.size());
        }
    }

    void heapSort(vector<int>& nums)
    {
        build(nums);

        for (int i = nums.size() - 1; i > 0; i--)
        {
            swap(nums[0], nums[i]);
            heapify(nums, 0, i);
        }
    }

public:
    vector<int> sortArray(vector<int>& nums)
    {
        heapSort(nums);
        return nums;
    }
};

int main()
{
    Solution S;
    vector<int> vec = {9, 8, 7, 6};
    vec = S.sortArray(vec);

    for (const int& n : vec) cout << n << " ";

    return 0;
}