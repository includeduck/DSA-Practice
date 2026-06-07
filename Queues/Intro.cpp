#include <iostream>
#include <stdexcept>
using namespace std;

template <class type> class Queue
{
private:
    type* arr;
    int foq;
    int eoq;
    int size;

public:
    Queue(int s = 10) : foq(-1), eoq(-1), size(s)
    {
        arr = new type[size];
    }

    Queue(const Queue& other) : foq(other.foq), eoq(other.eoq), size(other.size)
    {
        arr = new type[size];
        for (int i = 0; i < size; i++)
        {
            arr[i] = other.arr[i];
        }
    }

    ~Queue()
    {
        delete[] arr;
    }

    void enqueue(type value)
    {
        if (eoq == size - 1)
        {
            throw overflow_error("Queue is full");
        }
        arr[++eoq] = value;
        if (foq == -1)
        {
            foq = 0;
        }
    }

    type dequeue()
    {
        if (foq == -1 || foq > eoq)
        {
            throw underflow_error("Queue is empty");
        }
        type val = arr[foq++];
        if (foq > eoq)
        {
            foq = eoq = -1;
        }
        return val;
    }

    void printQueue()
    {
        for (int i = 0; i <= eoq; i++)
        {
            cout << arr[i] << " ";
        }
    }
};

int main()
{
    Queue<int> Q;
    Q.enqueue(1);
    Q.enqueue(2);
    Q.enqueue(3);
    Q.enqueue(4);
    Q.enqueue(5);
    Q.enqueue(1);
    Q.enqueue(2);
    Q.enqueue(3);
    Q.enqueue(4);
    Q.enqueue(5);
    Q.printQueue();

    return 0;
}