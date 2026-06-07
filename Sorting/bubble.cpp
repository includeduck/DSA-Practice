#include <iostream>
using namespace std;

template<class type> class Array
{
    type* arr;
    int size;
    int idx;

    void resize()
    {
        int newSize = size * 2;
        type* newArr = new type[newSize];
        for (int i = 0; i < size; i++)
        {
            newArr[i] = arr[i];
        }
        arr = newArr;
        size = newSize;
    }

public:
    Array() : size(0), idx(-1)
    {
        arr = new type[size];
        for (int i = 0; i < size; i++)
        {
            arr[i] = 0;
        }
    }

    Array(int S) : size(S), idx(-1)
    {
        arr = new type[size];
        for (int i = 0; i < size; i++)
        {
            arr[i] = 0;
        }
    }

    Array(const type* arr, int size) : size(size), idx(size - 1)
    {
        this->arr = new type[size];
        for (int i = 0; i < size; i++)
            this->arr[i] = arr[i];
    }

    void push(type data)
    {
        if (idx + 1 >= size)
            resize();
        arr[++idx] = data;
    }

    void bubblesort()
    {
        for (int i = 0; i < size - 1; i++)
        {
            for (int j = 0; j < size - i - 1; j++)
            {
                if (arr[j] > arr[j + 1]) swap(arr[j], arr[j + 1]);
            }
        }
    }

    void display()
    {
        for (int i = 0; i <= idx; i++) cout << arr[i] << " ";
    }

    ~Array()
    {
        delete[] arr;
        arr = nullptr;
    }
};

int main()
{
    const int* A = new int[13] {4, 2, 6, 1, 2, 1, 3, 4, 8, 2, 4, 1, 6};
    Array<int> arr(A, 13);

    arr.bubblesort();
    arr.display();

    return 0;
}