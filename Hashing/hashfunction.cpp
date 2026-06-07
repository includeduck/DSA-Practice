#include <iostream>
using namespace std;

struct Node
{
    int key;        // hashed key
    string value;   // stored value
    Node* next;
    Node() : key(0), value(""), next(nullptr) {}
    Node(int k, string v, Node* p = nullptr) : key(k), value(v), next(p) {}
};

int hf(const string& s, int tableSize)
{
    int h = 0;
    for (char c : s) h ^= c;   // or your own hash logic
    return h % tableSize;
}

class HashTable
{
private:
    Node* table;
    int size;

public:
    HashTable(int s) : size(s)
    {
        table = new Node[size];  // sentinel nodes
    }

    ~HashTable()
    {
        for (int i = 0; i < size; i++) {
            Node* current = table[i].next;
            while (current) {
                Node* temp = current;
                current = current->next;
                delete temp;
            }
        }
        delete[] table;
    }

    void insert(const string& keyStr, const string& value)
    {
        int index = hf(keyStr, size);
        Node* newNode = new Node(index, value, table[index].next);
        table[index].next = newNode;
    }

    Node* search(const string& keyStr)
    {
        int index = hf(keyStr, size);
        Node* current = table[index].next;
        while (current)
        {
            if (current->key == index) return current;
            current = current->next;
        }
        return nullptr;
    }

    void remove(const string& keyStr)
    {
        int index = hf(keyStr, size);
        Node* current = table[index].next;
        Node* prev = &table[index];
        while (current)
        {
            if (current->key == index)
            {
                prev->next = current->next;
                delete current;
                return;
            }
            prev = current;
            current = current->next;
        }
    }

    void display()
    {
        for (int i = 0; i < size; ++i)
        {
            cout << i << ": ";
            Node* current = table[i].next;
            while (current)
            {
                cout << "(" << current->key << "," << current->value << ") -> ";
                current = current->next;
            }
            cout << "NULL\n";
        }
    }
};

int main()
{
    HashTable ht(10);
    ht.insert("apple", "fruit");
    ht.insert("carrot", "vegetable");
    ht.insert("banana", "fruit");
    ht.display();

    return 0;
}