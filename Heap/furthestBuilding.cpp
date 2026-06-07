#include <iostream>
#include <vector>
using namespace std;

class Solution
{
    void heapifyDown(vector<int>& arr, int heapSize, int i)
    {
        int left = 2*i + 1;
        int right = 2*i + 2;
        int smallest = i;

        if (left < heapSize && arr[left] < arr[smallest]) smallest = left;
        if (right < heapSize && arr[right] < arr[smallest]) smallest = right;

        if (smallest != i)
        {
            swap(arr[smallest], arr[i]);
            heapifyDown(arr, heapSize, smallest);
        }
    }

    void heapifyUp(vector<int>& arr, int i)
    {
        while (i > 0)
        {
            int p = (i - 1) / 2;
            if (arr[i] < arr[p])
            {
                swap(arr[i], arr[p]);
                i = p;
            }
            else break;
        }
    }

    void push(vector<int>& arr, int val)
    {
        arr.push_back(val);
        heapifyUp(arr, arr.size() - 1);
    }

    void pop(vector<int>& arr)
    {
        if (arr.empty()) return;
        arr[0] = arr.back();
        arr.pop_back();
        if (!arr.empty()) heapifyDown(arr, arr.size(), 0);
    }

public:
    int furthestBuilding(vector<int>& heights, int bricks, int ladders)
    {
        if (heights.size() < 2) return 0;

        vector<int> h_diff(heights.size() - 1);
        vector<int> heap;

        for (int i = 0; i < heights.size() - 1; i++)
        {
            h_diff[i] = heights[i + 1] - heights[i];
        }

        for (int i = 0; i < h_diff.size(); i++)
        {
            int val = h_diff[i];
            if (val > 0) push(heap, val);

            if (heap.size() > ladders)
            {
                int temp = heap[0];
                pop(heap);
                bricks -= temp;
            }

            if (bricks < 0) return i;
        }

        return heights.size() - 1;
    }
};

int main()
{


    return 0;
}