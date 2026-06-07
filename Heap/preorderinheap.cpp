#include <iostream>
using namespace std;

void sift_down(int arr[], int n, int i)
{
    while (true)
    {
        int l = 2 * i + 1;
        int r = 2 * i + 2;
        int largest = i;

        if (l < n && arr[l] > arr[largest])
        {
            largest = l;
        }

        if (r < n && arr[r] > arr[largest])
        {
            largest = r;
        }

        if (i == largest) break;

        swap(arr[i], arr[largest]);
        i = largest;
    }
}

void heapify(int arr[], int n)
{
    for (int i = n / 2 - 1; i >= 0; i--)
    {
        sift_down(arr, n, i);
    }
}

void heap_sort(int arr[], int n)
{
    heapify(arr, n);

    for (int i = n - 1; i >= 0; i--)
    {
        swap(arr[0], arr[i]);
        sift_down(arr, i, 0);
    }
}

void preorder(int arr[], int n, int i)
{
    if (i >= n) return;
    cout << arr[i] << " ";
    preorder(arr, n, 2 * i + 1);
    preorder(arr, n, 2 * i + 2);
}

void printHeap(int heap[], int n)
{
    cout << "\n";
    for (int i = 0; i < n; i++)
    {
        cout << heap[i] << " ";
    }
    cout << "\n";
}

int main()
{
    int arr[] = {5, 4, 6, 3, 8, 7, 9, 1, 2, 3, 4, 3, 6, 7, 1, 2, 8, 9, 4, 3, 2, 5, 7, 2, 3, 1, 8, 7, 7, 4, 7};
    int n = sizeof(arr) / sizeof(arr[0]);

    heapify(arr, n);

    printHeap(arr, n);
    preorder(arr, n, 0);

    return 0;
}