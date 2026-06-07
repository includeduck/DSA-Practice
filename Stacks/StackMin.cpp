#include <iostream>
#include <stdexcept>
using namespace std;

struct Node
{
    int data;
    int minAtThisNode;
    Node* next;

    Node(int d, int minVal, Node* nxt = nullptr)  : data(d), minAtThisNode(minVal), next(nxt) {}
};

class Stack
{
private:
    Node* topNode;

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

    void push(int data)
    {
        int newMin = (!topNode) ? data : min(data, topNode->minAtThisNode);

        Node* newNode = new Node(data, newMin, topNode);
        topNode = newNode;
    }

    void pop()
    {
        if (!topNode) throw underflow_error("Stack Underflow");
        Node* temp = topNode;
        topNode = topNode->next;
        delete temp;
    }

    int getMin() const
    {
        if (!topNode) throw underflow_error("Stack is empty");
        return topNode->minAtThisNode;
    }

    friend ostream& operator<<(ostream& os, const Stack& S)
    {
        Node* curr = S.topNode;
        while (curr)
        {
            os << curr->data << " ";
            curr = curr->next;
        }
        return os;
    }
};

int main()
{
    Stack st;
    st.push(10);
    st.push(5);
    st.push(100);
    st.push(-6);

    cout << "Stack: " << st << endl;
    cout << "Min so far: " << st.getMin() << endl;

    st.pop();
    cout << "After pop, min: " << st.getMin() << endl;

    return 0;
}