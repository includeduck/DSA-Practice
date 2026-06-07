#include <iostream>
#include <stdexcept>
using namespace std;

struct Node
{
    int val;
    Node* next;
    Node(int v) : val(v), next(nullptr) {}
};

class Queue
{
private:
    Node* front;
    Node* rear;

public:
    Queue() noexcept : front(nullptr), rear(nullptr) {}

    ~Queue() noexcept
    {
        while (front)
        {
            Node* temp = front;
            front = front->next;
            delete temp;
        }
    }

    bool empty() const { return (front == nullptr); }

    void enqueue(int data)
    {
        Node* newNode = new Node(data);
        if (!front)
        {
            front = rear = newNode;
        }
        else
        {
            rear->next = newNode;
            rear = newNode;
        }
    }

    void dequeue()
    {
        if (!front)
        {
            throw underflow_error("Queue Underflow!");
        }
        Node* temp = front;
        front = front->next;
        if (!front) rear = nullptr;
        delete temp;
    }

    int getfront() const
    {
        if (!front) throw runtime_error("Queue Empty!");
        return front->val;
    }

    int back() const
    {
        if (!rear) throw runtime_error("Queue Empty!");
        return rear->val;
    }

    void display() const
    {
        Node* curr = front;
        for (Node* curr = front; curr; curr = curr->next)
        {
            cout << curr->val << " ";
        }
        cout << "\n";
    }
};

int main()
{
    Queue Q;
    
    for (int i = 0; i < 10; i++)
    {
        Q.enqueue(i*i);
    }

    while (!Q.empty())
    {
        cout << Q.getfront() << " ";
        Q.dequeue();
    }
    cout << "\n";

    return 0;
}