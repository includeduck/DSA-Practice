#include <iostream>
using namespace std;

struct Node
{
    int val;
    Node* next;
    Node(int v) : val(v), next(nullptr) {}
};

class List
{
private:
    Node* head;
    Node* tail;

public:
    List() : head(nullptr), tail(nullptr) {}

    ~List()
    {
        while (head)
        {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }

    bool empty() { return head == nullptr; }

    void insertAtEnd(int v)
    {
        Node* newNode = new Node(v);
        if (!head)
        {
            head = tail = newNode;
        }
        else
        {
            tail->next = newNode;
            tail = newNode;
        }
    }

    void insertAtStart(int v)
    {
        Node* newNode = new Node(v);
        if (!head)
        {
            head = tail = newNode;
        }
        else
        {
            newNode->next = head;
            head = newNode;
        }
    }

    void deleteAtStart()
    {
        if (!head) throw underflow_error("Empty List!");

        Node* temp = head;
        head = head->next;
        delete temp;
    }

    int front() { if (head) return head->val; return INT_MIN; }
    int back() { if (tail) return tail->val; return INT_MIN; }
};

class Stack
{
private:
    List stk;

public:
    Stack() : stk() {}

    void push(int val) { stk.insertAtStart(val); }
    void pop() { stk.deleteAtStart(); }
    int top() { return stk.front(); }
    bool empty() { return stk.empty(); }
};

class Queue
{
private:
    List q;

public:
    Queue() : q() {}

    void push(int val) { q.insertAtEnd(val); }
    void pop() { q.deleteAtStart(); }
    int top() { return q.front(); }
    bool empty() { return q.empty(); }
};

int main()
{
    Stack st;

    for (int i = 0; i < 10; i++)
    {
        st.push(i);
    }

    while (!st.empty()) { cout << st.top() << " "; st.pop(); }

    return 0;
}