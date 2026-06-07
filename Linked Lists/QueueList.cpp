#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node* next;

    Node(int value)
    {
        data = value;
        next = nullptr;
    }
};

class Queue
{
private:
    Node* frontNode;
    Node* rearNode;

public:
    Queue()
    {
        frontNode = rearNode = nullptr;
    }

    void enqueue(int value)
    {
        Node* newNode = new Node(value);

        if (!rearNode)
        {
            frontNode = rearNode = newNode;
            return;
        }

        rearNode->next = newNode;
        rearNode = newNode;
    }

    void dequeue()
    {
        if (isEmpty())
        {
            throw underflow_error("Queue Underflow!");
        }

        Node* temp = frontNode;
        frontNode = frontNode->next;

        if (!frontNode)
        {
            rearNode = nullptr;
        }

        delete temp;
    }

    int front()
    {
        if (isEmpty())
        {
            throw underflow_error("Queue Underflow!");
        }

        return frontNode->data;
    }

    bool isEmpty()
    {
        return frontNode == nullptr;
    }

    ~Queue()
    {
        while (!isEmpty())
        {
            dequeue();
        }
    }
};

int main()
{
    Queue Q;

    Q.enqueue(10);
    Q.enqueue(17);

    cout << "Dequeing..."; Q.dequeue();

    try
    {
        Q.dequeue();
    }
    catch(const out_of_range& e)
    {
        std::cerr << e.what() << '\n';
    }
    

    return 0;
}