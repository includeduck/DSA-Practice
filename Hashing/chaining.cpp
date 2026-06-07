#include <iostream>
#include <windows.h>
using namespace std;

struct Node
{
    int data;
    Node* next;

    Node(int val) : data(val), next(nullptr) {}
};

void insertSorted(Node*& head, int val)
{
    Node* newNode = new Node(val);

    if (!head || val < head->data)
    {
        newNode->next = head;
        head = newNode;
        return;
    }

    Node* current = head;
    while (current->next && current->next->data < val)
    {
        current = current->next;
    }

    newNode->next = current->next;
    current->next = newNode;
}

const int TABLE_SIZE = 50;

struct HashTable
{
    Node* table[TABLE_SIZE] = {nullptr};

    int hashFunction(int key)
    {
        return ((key << 1) ^ (key >> 1)) % TABLE_SIZE;
    }
    
    void insert(int key)
    {
        int index = hashFunction(key);
        insertSorted(table[index], key);
    }

    bool search(int key)
    {
        int index = hashFunction(key);
        Node* current = table[index];

        while (current)
        {
            if (current->data == key) return true;
            current = current->next;
        }
        return false;
    }

    bool remove(int key)
    {
        int index = hashFunction(key);
        Node* current = table[index];
        Node* prev = nullptr;

        while (current)
        {
            if (current->data == key)
            {
                if (prev) prev->next = current->next;
                else table[index] = current->next;

                delete current;
                return true;
            }
            prev = current;
            current = current->next;
        }
        return false;
    }

    void display()
    {
        for (int i = 0; i < TABLE_SIZE; ++i)
        {
            cout << "Bucket " << i << ": ";
            Node* current = table[i];
            while (current)
            {
                cout << current->data << " -> ";
                current = current->next;
            }
            cout << "X" << endl;
        }
    }

    ~HashTable()
    {
        for (int i = 0; i < TABLE_SIZE; ++i)
        {
            Node* current = table[i];
            while (current)
            {
                Node* temp = current;
                current = current->next;
                delete temp;
            }
        }
    }
};

int main(int argc, char* argv[])
{
    srand((unsigned int)time(0));

    if (argc > 1) return 0;

    while (true)
    {
        HashTable* ht = new HashTable;
        for (int i = 0; i <= 500; i++)
        {
            ht->insert(rand() % 100);
        }

        ht->display();

        delete ht;
        system("pause");
        cout << "\n\n\n";
    }

    return 0;
}