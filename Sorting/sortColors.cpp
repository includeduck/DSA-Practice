#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    void heapify(vector<int>& nums, int heapSize, int i)
    {
        int L = 2 * i + 1;
        int R = 2 * i + 2;
        int largest = i;
        if (L < heapSize && nums[L] > nums[largest]) largest = L;
        if (R < heapSize && nums[R] > nums[largest]) largest = R;
        if (largest == i) return;
        swap(nums[i], nums[largest]);
        heapify(nums, heapSize, largest);
    }

    void sortColors(vector<int>& nums)
    {
        int N = nums.size();
        for (int i = N / 2 - 1; i >= 0; i--)
        {
            heapify(nums, N, i); // turn array into a max-heap
        }

        for (int i = N - 1; i >= 0; i--) // reduce heap size
        {
            swap(nums[0], nums[i]); // place largest element at the end
            heapify(nums, i, 0); // i is the reduced heap size
        }
    }
};

int main()
{
    Solution s;
    vector<int> colors = {1, 2, 1, 1, 2, 3, 3, 2, 1, 1, 2, 3, 2, 1, 2, 1, 2, 1, 3, 2, 1, 2, 1};
    s.sortColors(colors);

    for (int n : colors) cout << n << " ";

    return 0;
}