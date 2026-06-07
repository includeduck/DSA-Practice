#include <iostream>
using namespace std;

class Heap
{
private:
    int* arr;
    int size;
    int idx;

    int left(int i) { return 2 * i + 1; }
    int right(int i) { return 2 * i + 2; }
    int parent(int i) { return (i - 1) / 2; }

    void resize()
    {
        int newSize = (size == 0) ? 10 : size * 2;
        int* newArr = new int[newSize];
        for (int i = 0; i <= idx; i++)
        {
            newArr[i] = arr[i];
        }
        delete[] arr;
        arr = newArr;
        size = newSize;
    }

    void heapifyDown(int i)
    {
        int l = left(i);
        int r = right(i);
        int smallest = i;

        if (l <= idx && arr[l] < arr[smallest]) smallest = l;
        if (r <= idx && arr[r] < arr[smallest]) smallest = r;

        if (smallest != i)
        {
            swap(arr[i], arr[smallest]);
            heapifyDown(smallest);
        }
    }

public:
    Heap(int s = 10) : size(s), idx(-1) { arr = new int[size]; }

    Heap(int* A, int n) : size(n), idx(n - 1)
    {
        arr = new int[size];
        for (int i = 0; i < n; i++) arr[i] = A[i];

        for (int i = parent(idx); i >= 0; i--)
        {
            heapifyDown(i);
        }
    }

    ~Heap() { delete[] arr; }

    int& operator[](int i)
    {
        return arr[i];
    }

    void insert(int val)
    {
        if (idx + 1 == size) resize();

        arr[++idx] = val;

        int i = idx;
        while (i != 0 && arr[parent(i)] > arr[i])
        {
            swap(arr[parent(i)], arr[i]);
            i = parent(i);
        }
    }

    int getMin()
    {
        if (idx < 0) throw runtime_error("Heap is empty");
        return arr[0];
    }

    int extractMin()
    {
        if (idx < 0) throw runtime_error("Heap is empty");

        int root = arr[0];
        arr[0] = arr[idx--];
        heapifyDown(0);
        return root;
    }

    bool isEmpty() { return idx < 0; }

    void printHeap()
    {
        for (int i = 0; i <= idx; i++) cout << arr[i] << " ";
        cout << endl;
    }
};


int main()
{
    int arr[5] = {12, 4, 2, 87, -1};

    Heap H(arr, 5);

    H.printHeap();
    cout << H[1];

    return 0;
}