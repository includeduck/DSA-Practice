#include <iostream>
using namespace std;

template<class type>
class Stack
{
private:
    type* arr;
    int _size;
    int cap;

    void resize()
    {
        int newCap = (cap == 0) ? 1 : cap * 1.5;
        type* newArr = new type[newCap];
        for (int i = 0; i < _size; i++)
        {
            newArr[i] = arr[i];
        }
        delete[] arr;
        arr = newArr;
        cap = newCap;
    }

public:
    Stack(int c = 10) : cap(c), _size(0)
    {
        if (c < 0) c = -c;
        arr = new type[c];
    }

    Stack(const Stack& other) : cap(other.cap), _size(other._size)
    {
        arr = new type[cap];
        for (int i = 0; i < _size; i++)
        {
            arr[i] = other.arr[i];
        }
    }

    ~Stack() { delete[] arr; }

    Stack& operator=(const Stack& other)
    {
        if (this == &other) return *this;

        delete[] arr;

        cap = other.cap;
        _size = other._size;

        arr = new type[cap];
        for (int i = 0; i < _size; i++)
        {
            arr[i] = other.arr[i];
        }

        return *this;
    }

    bool empty() { return _size == 0; }
    int size() { return _size; }

    type top()
    {
        if (_size == 0) throw runtime_error("Stack is Empty");
        return arr[_size - 1];
    }

    Stack& operator[](type val)
    {
        if (_size == cap) resize();
        arr[_size++] = val;
        return *this;
    }

    void pop()
    {
        if (_size == 0) throw runtime_error("Stack is Empty");
        _size--;
    }
};

int main()
{
    Stack<int> stk;

    stk[34][45][23][78][12];

    while (!stk.empty())
    {
        cout << stk.top() << " ";
        stk.pop();
    }

    return 0;
}
