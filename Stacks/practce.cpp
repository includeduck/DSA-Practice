#include <iostream>
using namespace std;

class Stack
{
private:
    struct Node
    {
        int val;
        Node* next;
        Node(int v = 0) : val(v), next(nullptr) {}
    };

    Node* topNode;
    int _size;

public:
    Stack() : topNode(nullptr) {}
    ~Stack()
    {
        while (topNode)
        {
            Node* temp = topNode;
            topNode = topNode->next;
            delete temp;
        }
    }

    bool empty() { return topNode == nullptr; }
    int size() { return _size; }

    void push(int v)
    {
        Node* newNode = new Node(v);
        if (!topNode)
        {
            topNode = newNode;
        }
        else
        {
            newNode->next = topNode;
            topNode = newNode;
        }
        _size++;
    }

    int top()
    {
        if (empty()) throw runtime_error("Empty");
        return topNode->val;
    }

    void pop()
    {
        if (empty()) throw runtime_error("Empty");
        Node* temp = topNode;
        topNode = topNode->next;
        delete temp;
        _size--;
    }
};

int main()
{
    Stack st;
    st.push(1);
    st.push(2);
    st.push(3);

    while (!st.empty())
    {
        cout << st.top() << " " << st.size() << "\n"; st.pop();
    }

    return 0;
}