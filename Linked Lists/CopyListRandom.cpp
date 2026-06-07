#include <iostream>
#include <unordered_map>
using namespace std;

struct Node
{
    int val;
    Node* next;
    Node* random;
    Node(int _val) : val(_val), next(nullptr), random(nullptr) {}
};

Node* copyRandomList(Node* head)
{
    if (!head) return nullptr;

    unordered_map<Node*, Node*> mp;

    Node* curr = head;
    while (curr)
    {
        mp[curr] = new Node(curr->val);
        curr = curr->next;
    }

    curr = head;
    while (curr)
    {
        mp[curr]->next = mp[curr->next];
        mp[curr]->random = mp[curr->random];
        curr = curr->next;
    }

    return mp[head];
}

int main()
{
    // Create list: 7 -> 13 -> 11 -> 10 -> 1
    Node* n1 = new Node(7);
    Node* n2 = new Node(13);
    Node* n3 = new Node(11);
    Node* n4 = new Node(10);
    Node* n5 = new Node(1);
    n1->next = n2; n2->next = n3; n3->next = n4; n4->next = n5;

    // Set random pointers
    n1->random = nullptr;
    n2->random = n1;
    n3->random = n5;
    n4->random = n3;
    n5->random = n1;

    Node* newHead = copyRandomList(n1);

    // Print copied list (val and random->val if exists)
    Node* curr = newHead;
    while (curr)
    {
        cout << "Node val: " << curr->val;
        if (curr->random) cout << ", Random: " << curr->random->val;
        else cout << ", Random: null";
        cout << endl;
        curr = curr->next;
    }
}