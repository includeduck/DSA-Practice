#include <bits/stdc++.h>
using namespace std;

class LRUCache
{
    struct Node
    {
        int key;
        int val;
        Node* next;
        Node* prev;
        Node(int k, int v) : key(k), val(v), next(nullptr), prev(nullptr) {}
    };

    unordered_map<int, Node*> MP;
    Node* head;
    Node* tail;
    int cap;
    int size;

    void addNodeToFront(Node* nd)
    {
        nd->prev = head;
        nd->next = head->next;
        head->next->prev = nd;
        head->next = nd;
    }

    void removeNode(Node* nd)
    {
        nd->prev->next = nd->next;
        nd->next->prev = nd->prev;
    }

    void moveToFront(Node* nd)
    {
        removeNode(nd);
        addNodeToFront(nd);
    }

    Node* removeLRU()
    {
        Node* lru = tail->prev;
        removeNode(lru);
        return lru;
    }

public:
    LRUCache(int capacity) : cap(capacity), size(0)
    {
        head = new Node(0, 0);
        tail = new Node(0, 0);
        head->next = tail;
        tail->prev = head;
    }

    int get(int key)
    {
        if (MP.find(key) == MP.end()) return -1;

        Node* nd = MP[key];
        moveToFront(nd);
        return nd->val;
    }

    void put(int key, int value)
    {
        if (MP.find(key) != MP.end())
        {
            Node* nd = MP[key];
            nd->val = value;
            moveToFront(nd);
        }
        else
        {
            Node* newNode = new Node(key, value);
            addNodeToFront(newNode);
            MP[key] = newNode;
            size++;

            if (size > cap)
            {
                Node* nd = removeLRU();
                MP.erase(nd->key);
                delete nd;
                size--;
            }
        }
    }

    ~LRUCache()
    {
        Node* curr = head;
        while (curr)
        {
            Node* next = curr->next;
            delete curr;
            curr = next;
        }
    }
};

int main()
{


    return 0;
}