#include <iostream>
#include <vector>
using namespace std;

void heapifyDown(vector<int>& arr, int size, int i)
{
    while (true)
    {
        int l = 2 * i + 1;
        int r = 2 * i + 2;
        int largest = i;

        if (l < size && arr[l] > arr[largest]) largest = l;
        if (r < size && arr[r] > arr[largest]) largest = r;

        if (largest != i)
        {
            swap(arr[largest], arr[i]);
            i = largest;
        } else break;
    }
}

void heapSort(vector<int>& arr)
{
    for (int i = arr.size() / 2 - 1; i >= 0; i--)
    {
        heapifyDown(arr, arr.size(), i);
    }

    for (int i = arr.size() - 1; i > 0; i--)
    {
        swap(arr[0], arr[i]);
        heapifyDown(arr, i, 0);
    }
}

int main()
{
    vector<int> nums = {5, 4, 3, 6, 7, 2, 1, 3, 8, 9, 6, 4, 3, 6, 3, 6, 2, 9};
    heapSort(nums);

    for (const int& num : nums) cout << num << " ";

    return 0;
}