#include <iostream>
using namespace std;

class CircularQueue
{
private:
    int* arr;
    int capacity;
    int size;
    int front;
    int rear;

public:
    CircularQueue(int cap)
    {
        capacity = cap;
        size = capacity + 1;
        arr = new int[size];
        front = 0;
        rear = 0;
    }

    ~CircularQueue() { delete[] arr; }

    bool isEmpty() { return front == rear; }
    bool isFull() { return (rear + 1) % size == front; }

    void enqueue(int val)
    {
        if (isFull())
        {
            cout << "Queue is FULL!\n";
            return;
        }
        arr[rear] = val;
        rear = (rear + 1) % size;
    }

    int dequeue()
    {
        if (isEmpty())
        {
            cout << "Queue is EMPTY!\n";
            return -1;
        }
        int val = arr[front];
        front = (front + 1) % size;
        return val;
    }

    int peek()
    {
        if (isEmpty())
        {
            cout << "Queue is EMPTY!\n";
            return -1;
        }
        return arr[front];
    }

    void display()
    {
        cout << "Queue: ";
        int i = front;
        while (i != rear)
        {
            cout << arr[i] << " ";
            i = (i + 1) % size;
        }
        cout << endl;
    }
};

int main()
{
    CircularQueue q(5);

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
    q.enqueue(50);
    q.display();

    cout << "Dequeued: " << q.dequeue() << endl;
    cout << "Dequeued: " << q.dequeue() << endl;
    q.display();

    q.enqueue(60);
    q.enqueue(70);
    q.display();

    return 0;
}