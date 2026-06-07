#include <iostream>
using namespace std;

class Stack
{
private:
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

    Node* topNode;

public:
    Stack()
    {
        topNode = nullptr;
    }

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
        return topNode->data;
    }

    bool isEmpty()
    {
        return topNode == nullptr;
    }

    void display()
    {
        while (!isEmpty())
        {
            cout << top() << endl;
            pop();
        }
    }

    ~Stack()
    {
        while (!isEmpty())
        {
            pop();
        }
    }
};

int main()
{
    Stack s1;
    s1.push(10);
    s1.push(30);
    s1.push(1);
    s1.push(15);
    s1.push(24);
    s1.push(19);
    s1.push(12);
    s1.push(89);
    s1.push(45);

    s1.display();

    return 0;
}