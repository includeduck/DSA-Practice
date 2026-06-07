#include <iostream>
using namespace std;

// Heapify subtree rooted at index i
// n = size of heap
void heapify(int arr[], int n, int i)
{
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] > arr[largest])
        largest = left;

    if (right < n && arr[right] > arr[largest])
        largest = right;

    if (largest != i)
    {
        swap(arr[i], arr[largest]);
        heapify(arr, n, largest);
    }
}

// Build a max heap from array
void buildHeap(int arr[], int n)
{
    for (int i = n / 2 - 1; i >= 0; i--)
    {
        heapify(arr, n, i);
    }
}

// Heapsort algorithm (in-place)
void heapSort(int arr[], int n)
{
    // Step 1: build max heap
    buildHeap(arr, n);

    // Step 2: extract elements one by one
    for (int i = n - 1; i > 0; i--)
    {
        swap(arr[0], arr[i]);       // move max to end
        heapify(arr, i, 0);     // heapify reduced heap
    }
}

void display(int arr[], int n)
{
    cout << "\n";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << "\n";
}

int main()
{
    int arr[] = {10, 3, 5, 30, 2, 8, 15};
    int n = sizeof(arr) / sizeof(arr[0]);

    heapSort(arr, n);

    cout << "Sorted array: ";
    display(arr, n);

    cout << "\n\n";
    int a2[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int n2 = 10;

    buildHeap(a2, n);

    display(a2, n2);

    cout << endl;
}