#include <iostream>
#include <vector>
using namespace std;

struct Node
{
    int val;
    Node* next;
    Node(int v) : val(v), next(nullptr) {}
    Node(Node* ptr) : next(ptr) {}
    Node(int v, Node* next) : val(v), next(next) {}
};

class Stack
{
private:
    Node* topNode;

public:
    Stack() : topNode(nullptr) {}

    void push(int value)
    {
        Node* newNode = new Node(value);
        newNode->next = topNode;
        topNode = newNode;
    }

    void pop()
    {
        if (isEmpty())
        {
            throw out_of_range("Stack Empty!");
        }

        Node* temp = topNode;
        topNode = topNode->next;
        delete temp;
    }

    int top()
    {
        if (isEmpty())
        {
            throw out_of_range("Stack Empty!");
        }
        return topNode->val;
    }

    bool isEmpty()
    {
        return topNode == nullptr;
    }

    void display()
    {
        while (!isEmpty())
        {
            cout << top() << " ";
            pop();
        }
    }

    void clean()
    {
        while (!isEmpty())
        {
            pop();
        }
    }

    ~Stack()
    {
        clean();
    }
};

int main()
{
    Stack stk;
    stk.push(1);
    stk.push(2);
    stk.push(3);
    stk.push(4);
    stk.push(5);

    stk.display();
    cout << endl;

    return 0;
}