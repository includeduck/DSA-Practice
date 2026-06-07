#include <iostream>
using namespace std;

struct Node
{
    int val;
    Node* next;
    Node* prev;
    Node() : val(0), next(nullptr), prev(nullptr) {}
    Node(int v) : val(v), next(nullptr), prev(nullptr) {}
};

class List
{
private:
    Node* head;
    Node* tail;
    int _size;

public:
    List() : head(nullptr), tail(nullptr), _size(0) {}
    ~List()
    {
        while (head)
        {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }

    bool empty() { return _size == 0; }
    int size() { return _size; }

    void print()
    {
        Node* curr = head;
        while (curr)
        {
            cout << curr->val << " ";
            curr = curr->next;
        }
    }

    void insertFront(int v)
    {
        Node* newNode = new Node(v);
        if (!head || !tail)
        {
            head = tail = newNode;
        }
        else
        {
            newNode->next = head;
            head->prev = newNode;
            head = newNode;
        }
        _size++;
    }    

    void insertEnd(int v)
    {
        Node* newNode = new Node(v);
        if (!head || !tail)
        {
            head = tail = newNode;
        }
        else
        {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
        _size++;
    }

    void insertAt(int v, int i)
    {
        if (i < 1 || i > _size + 1) throw out_of_range("Index out of bounds");
        if (i == 1) { insertFront(v); return; }
        if (i == _size + 1) { insertEnd(v); return; }

        Node* curr = head;
        for (int k = 1; k < i - 1; k++) curr = curr->next;

        Node* newNode = new Node(v);
        Node* then = curr->next;

        curr->next = newNode;
        newNode->prev = curr;
        newNode->next = then;
        then->prev = newNode;

        _size++;
    }


    void deleteFront()
    {
        if (_size == 0) throw out_of_range("Can't delete from an empty list");

        Node* temp = head;
        head = head->next;

        if (head) head->prev = nullptr;
        else tail = nullptr;

        delete temp;
        _size--;
    }

    void deleteEnd()
    {
        if (_size == 0) throw out_of_range("Can't delete from an empty list");

        Node* temp = tail;
        tail = tail->prev;

        if (tail) tail->next = nullptr;
        else head = nullptr;

        delete temp;
        _size--;
    }

    void deleteAt(int i)
    {
        if (i < 1 || i > _size) throw out_of_range("Index out of range");

        if (i == 1) { deleteFront(); return; }
        if (i == _size) { deleteEnd(); return; }

        Node* curr = head;
        for (int pos = 1; pos < i; pos++) curr = curr->next;

        curr->prev->next = curr->next;
        curr->next->prev = curr->prev;

        delete curr;
        _size--;
    }

    void deleteAllK(int k)
    {
        Node* curr = head;
        while (curr)
        {
            Node* nextNode = curr->next;

            if (curr->val == k)
            {
                if (curr == head) head = curr->next;
                if (curr == tail) tail = curr->prev;
                if (curr->prev) curr->prev->next = curr->next;
                if (curr->next) curr->next->prev = curr->prev;
                delete curr;
                _size--;
            }

            curr = nextNode;
        }
    }

};

int main()
{
    List lst;
    lst.insertEnd(13);
    lst.insertEnd(13);
    lst.insertEnd(13);
    lst.insertEnd(13);
    lst.insertEnd(16);
    lst.insertEnd(10);
    lst.insertEnd(13);
    lst.insertEnd(13);

    cout << "Before: "; lst.print();
    cout << "\n";
    lst.deleteAllK(13);
    cout << "After: "; lst.print();

    return 0;
}