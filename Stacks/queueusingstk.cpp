#include <iostream>
using namespace std;

class Stack
{
private:
    int* arr;
    int _size;
    int cap;

    void resize()
    {
        int newCap = (cap) ? cap * 2 : 5;
        int* newArr = new int[newCap];
        for (int i = 0; i < _size; i++) newArr[i] = arr[i];
        delete[] arr;
        arr = newArr;
        cap = newCap;
    }

public:
    Stack(int c = 10) : _size(0), cap(c) { arr = new int[cap]; }
    ~Stack() { delete[] arr; }
    bool empty() const { return _size == 0; }
    int size() const { return _size; }
    void push(int v) { if (_size == cap) resize(); arr[_size++] = v; }
    void pop() { if (!empty()) _size--; }
    int top() const { if (empty()) throw runtime_error("Stack Empty!"); return arr[_size - 1]; }
};

class Queue
{
private:
    Stack st1, st2;

    void moveSt1ToSt2()
    {
        while (!st1.empty())
        {
            st2.push(st1.top());
            st1.pop();
        }
    }

public:
    Queue(int c = 10) : st1(c), st2(c) {}

    bool empty() const { return st1.empty() && st2.empty(); }

    void push(int v)
    {
        st1.push(v);
    }

    void pop()
    {
        if (empty()) throw runtime_error("Queue Empty!");

        if (st2.empty()) moveSt1ToSt2();
        st2.pop();
    }

    int front()
    {
        if (empty()) throw runtime_error("Queue Empty!");

        if (st2.empty()) moveSt1ToSt2();
        return st2.top();
    }

    int size() const { return st1.size() + st2.size(); }
};

int main()
{
    Queue q;
    for (int i = 0; i < 10; i++)
    {
        q.push(i);
    }

    while (!q.empty())
    {
        cout << q.front() << " "; q.pop();
    }

    return 0;
}