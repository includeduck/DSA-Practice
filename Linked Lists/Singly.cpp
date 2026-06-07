#include <iostream>
using namespace std;

class LinkedList
{
private:
    struct Node
    {
        int data;
        Node* next;
        Node(int d) : data(d), next(nullptr) {}
    };

    Node* head;
    Node* tail;

public:
    LinkedList() : head(nullptr), tail(nullptr) {}

    // Insert at end in O(1) time
    void insertAtEnd(int value)
    {
        Node* newNode = new Node(value);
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

    // Insert at head
    void insertAtHead(int value)
    {
        Node* newNode = new Node(value);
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

    // Display the list
    void display() const
    {
        Node* temp = head;
        while (temp)
        {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL\n";
    }

    // Count nodes
    int count() const
    {
        int cnt = 0;
        Node* temp = head;
        while (temp)
        {
            cnt++;
            temp = temp->next;
        }
        return cnt;
    }

    bool search(int val)
    {
        Node* temp = head;
        while (temp)
        {
            if (temp->data == val) return true;
            temp = temp->next;
        }
        return false;
    }

    // Destructor: Free memory
    ~LinkedList()
    {
        Node* temp;
        while (head)
        {
            temp = head;
            head = head->next;
            delete temp;
        }
    }
};

int main()
{
    LinkedList list;
    list.insertAtEnd(10);
    list.insertAtEnd(20);
    list.insertAtHead(5);
    list.insertAtEnd(30);

    list.display(); // Output: 5 -> 10 -> 20 -> 30 -> NULL

    cout << "Node count: " << list.count() << "\n"; // Output: 4
}