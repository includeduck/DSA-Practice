#include <iostream>
using namespace std;

struct Node
{
    int val;
    Node* next;
    Node() : val(0), next(nullptr) {}
    Node(int v) : val(v), next(nullptr) {}
    Node(int v, Node* p) : val(v), next(p) {}
};

class Queue
{
private:
    Node* front;
    Node* rear;
    int _size;

public:
    Queue() : front(nullptr), rear(nullptr), _size(0) {}

    ~Queue()
    {
        while (front)
        {
            Node* temp = front;
            front = front->next;
            delete temp;
        }
    }

    // copy constructor
    Queue(const Queue& other) : front(nullptr), rear(nullptr), _size(0)
    {
        Node* current = other.front;
        while (current)
        {
            push(current->val);
            current = current->next;
        }
    }

    // copy assignment operator
    Queue& operator=(const Queue& other)
    {
        if (this == &other) return *this;

        while (front)
        {
            Node* temp = front;
            front = front->next;
            delete temp;
        }
        front = rear = nullptr;
        _size = 0;

        Node* current = other.front;
        while (current)
        {
            push(current->val);
            current = current->next;
        }
        return *this;
    }

    bool empty() { return front == nullptr; }
    int size() { return _size; }

    int top()
    {
        if (!front) throw runtime_error("Queue Empty");
        return front->val;
    }

    int back()
    {
        if (!rear) throw runtime_error("Queue Empty");
        return rear->val;
    }

    void push(int v)
    {
        Node* newNode = new Node(v);
        if (!front)
        {
            front = rear = newNode;
        }
        else
        {
            rear->next = newNode;
            rear = newNode;
        }
        _size++;
    }

    void pop()
    {
        if (!front) throw underflow_error("Queue Underflow!");
        Node* temp = front;
        front = front->next;
        delete temp;
        _size--;
    }
};

void Swap(Queue& Q1, Queue& Q2)
{
    Queue temp = Q1;
    Q1 = Q2;
    Q2 = temp;
}

class Stack
{
private:
    Queue Q1, Q2;

public:
    Stack() : Q1(), Q2() {}

    bool empty() { return Q1.empty(); }
    int size() { return Q1.size(); }

    int top()
    {
        if (Q1.empty()) throw runtime_error("Stack Empty");
        return Q1.top();
    }

    void push(int v)
    {
        Q2.push(v);
        while (!Q1.empty())
        {
            Q2.push(Q1.top());
            Q1.pop();
        }
        Swap(Q1, Q2);
    }

    void pop()
    {
        if (Q1.empty()) throw underflow_error("Stack Underflow!");
        Q1.pop();
    }
};

int main()
{
    Stack stk;

    for (int i = 1; i <= 5; i++)
    {
        stk.push(i);
        cout << "Pushed " << i << ", Top: " << stk.top() << ", Size: " << stk.size() << endl;
    }
    cout << endl;
    while (!stk.empty())
    {
        cout << "Top: " << stk.top() << ", Size: " << stk.size() << endl;
        stk.pop();
    }

    return 0;
}