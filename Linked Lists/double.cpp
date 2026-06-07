#include <iostream>
using namespace std;

class DoublyLinkedList
{
private:
    struct Node
    {
        int data;
        Node* prev;
        Node* next;
        Node(int val) : data(val), prev(nullptr), next(nullptr) {}
    };

    Node* head;
    Node* tail;

public:
    DoublyLinkedList() : head(nullptr), tail(nullptr) {}

    void insertAtHead(int val)
    {
        Node* newNode = new Node(val);
        if (!head)
        {
            head = tail = newNode;
        }
        else
        {
            newNode->next = head;
            head->prev = newNode;
            head = newNode;
        }
    }

    void insertAtTail(int val)
    {
        Node* newNode = new Node(val);
        if (!tail)
        {
            head = tail = newNode;
        }
        else
        {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
    }

    void deleteValue(int val)
    {
        Node* curr = head;
        while (curr)
        {
            if (curr->data == val)
            {
                if (curr->prev) curr->prev->next = curr->next;
                else head = curr->next;

                if (curr->next) curr->next->prev = curr->prev;
                else tail = curr->prev;

                delete curr;
                return;
            }
            curr = curr->next;
        }
    }

    void printForward()
    {
        Node* curr = head;
        while (curr)
        {
            cout << curr->data << " ";
            curr = curr->next;
        }
        cout << endl;
    }

    void printBackward()
    {
        Node* curr = tail;
        while (curr)
        {
            cout << curr->data << " ";
            curr = curr->prev;
        }
        cout << endl;
    }
};

int main()
{
    DoublyLinkedList dll;

    dll.insertAtHead(10);
    dll.insertAtHead(20);
    dll.insertAtTail(30);
    dll.insertAtTail(40);

    cout << "Forward: ";
    dll.printForward();   // 20 10 30 40

    cout << "Backward: ";
    dll.printBackward();  // 40 30 10 20

    dll.deleteValue(10);

    cout << "After deleting 10, Forward: ";
    dll.printForward();   // 20 30 40

    return 0;
}