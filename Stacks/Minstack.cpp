#include <iostream>
using namespace std;

struct Node
{
    int data;
    int minSoFar;
    Node *next;
    Node(int x) : data(x), next(nullptr) {}
};

class MinStack
{
private:
    Node* topNode;

public:
    MinStack() : topNode(nullptr) {}

    ~MinStack()
    {
        while (topNode)
        {
            Node* temp = topNode;
            topNode = topNode->next;
            delete temp;
        }
    }

    bool empty() { return topNode == nullptr; }

    void push(int x)
    {
        Node* newNode = new Node(x);
        if (!topNode)
        {
            newNode->minSoFar = x;
        }
        else
        {
            newNode->minSoFar = min(x, topNode->minSoFar);
            newNode->next = topNode;
        }
        topNode = newNode;
    }

    void pop()
    {
        if (!topNode) throw underflow_error("Stack Underflow!");

        Node* temp = topNode;
        topNode = topNode->next;
        delete temp;
    }

    int top()
    {
        if (topNode) return topNode->data;
        else throw runtime_error("Stack Empty!");
    }

    int getMin()
    {
        if (topNode) return topNode->minSoFar;
        else throw runtime_error("Stack Empty!");
    }

    void display()
    {
        Node* temp = topNode;
        while (temp)
        {
            cout << "Data: " << temp->data << ", Min: " << temp->minSoFar << "\n";
            temp = temp->next;
        }
    }
};

int main()
{
    srand(time(0));
    MinStack stk = MinStack();

    for (int i = 0; i < 10; i++)
    {
        stk.push(rand() % 50 + 50);
    }

    cout << "Stack = " << "\n"; stk.display();

    return 0;
}