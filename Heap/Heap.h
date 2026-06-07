#include <iostream>
#include <stdexcept>
using std::cout;
using std::ostream;
using std::swap;

class minHeap
{
private:
    int *arr;
    int heapSize;
    int capacity;

    void resize()
    {
        int newCapacity = (capacity == 0) ? 1 : capacity * 2;
        int *newarr = new int[newCapacity];
        for (int i = 0; i < heapSize; ++i) newarr[i] = arr[i];
        delete[] arr;
        arr = newarr;
        capacity = newCapacity;
    }

    void sift_down(int i)
    {
        while (true)
        {
            int L = 2 * i + 1;
            int R = 2 * i + 2;
            int smallest = i;
            if (L < heapSize && arr[L] < arr[smallest])
                smallest = L;
            if (R < heapSize && arr[R] < arr[smallest])
                smallest = R;
            if (smallest != i)
            {
                swap(arr[i], arr[smallest]);
                i = smallest;
            }
            else break;
        }
    }

    void sift_up(int i)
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

    void heapify()
    {
        for (int i = heapSize / 2 - 1; i >= 0; --i) sift_down(i);
    }

public:
    explicit minHeap(int S = 10) : arr(new int[(S > 0 ? S : 1)]), heapSize(0), capacity(S > 0 ? S : 1) {}

    minHeap(int *A, int N) : arr(nullptr), heapSize(N), capacity(N > 0 ? N : 1)
    {
        if (!A || N < 0) throw std::invalid_argument("Invalid array or size");
        arr = new int[capacity];
        for (int i = 0; i < N; ++i) arr[i] = A[i];
        heapify();
    }

    minHeap(const minHeap &other) : arr(new int[other.capacity]), heapSize(other.heapSize), capacity(other.capacity)
    {
        for (int i = 0; i < heapSize; ++i)arr[i] = other.arr[i];
    }

    minHeap(minHeap &&other) noexcept : arr(other.arr), heapSize(other.heapSize), capacity(other.capacity)
    {
        other.arr = nullptr;
        other.heapSize = 0;
        other.capacity = 0;
    }

    friend void swap(minHeap &a, minHeap &b) noexcept
    {
        using std::swap;
        swap(a.arr, b.arr);
        swap(a.heapSize, b.heapSize);
        swap(a.capacity, b.capacity);
    }

    minHeap &operator=(minHeap other)
    {
        swap(*this, other);
        return *this;
    }

    ~minHeap()
    {
        delete[] arr;
        arr = nullptr;
        heapSize = 0;
        capacity = 0;
    }

    bool empty() const { return heapSize == 0; }
    int size() const { return heapSize; }

    int top() const
    {
        if (empty()) throw std::runtime_error("minHeap is empty");
        return arr[0];
    }

    void push(int val)
    {
        if (heapSize == capacity) resize();
        arr[heapSize] = val;
        heapSize++;
        sift_up(heapSize - 1);
    }

    void pop()
    {
        if (empty()) return;
        arr[0] = arr[heapSize - 1];
        heapSize--;
        if (heapSize > 0) sift_down(0);
    }

    void change(int idx, int val)
    {
        if (idx < 0 || idx >= heapSize) throw std::out_of_range("Index out of range");
        int prev = arr[idx];
        arr[idx] = val;
        if (prev < val) sift_up(idx);
        if (prev > val) sift_down(idx);
    }

    friend ostream &operator<<(ostream &os, const minHeap &h)
    {
        os << "[";
        for (int i = 0; i < h.heapSize; ++i)
        {
            os << h.arr[i];
            if (i + 1 != h.heapSize) os << ", ";
        }
        os << "]";
        return os;
    }
};