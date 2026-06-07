#include <iostream>
#include <vector>
using namespace std;

struct Node
{
    int val;
    Node* next;
    Node(int v) : val(v), next(nullptr) {}
};

Node* reverseKGroup(Node* head, int k)
{
    if (!head || k == 1) return head;

    Node dummy(0);
    dummy.next = head;
    Node* prevGroup = &dummy;

    while (true)
    {
        Node* kth = prevGroup;

        for (int i = 0; i < k && kth; i++)
        {
            kth = kth->next;
        }
        
        if (!kth) break;

        Node* groupStart = prevGroup->next;
        Node* nextGroup = kth->next;

        Node* prev = nextGroup;
        Node* curr = groupStart;

        while (curr != nextGroup)
        {
            Node* tmp = curr->next;
            curr->next = prev;
            prev = curr;
            curr = tmp;
        }

        prevGroup->next = kth;
        prevGroup = groupStart;
    }

    return dummy.next;
}

// ---- Helpers ----
Node* createList(const vector<int>& vals)
{
    if (vals.empty()) return nullptr;
    Node* head = new Node(vals[0]);
    Node* curr = head;
    for (size_t i = 1; i < vals.size(); i++)
    {
        curr->next = new Node(vals[i]);
        curr = curr->next;
    }
    return head;
}

void printList(Node* head)
{
    while (head)
    {
        cout << head->val;
        if (head->next) cout << " -> ";
        head = head->next;
    }
    cout << endl;
}

void deleteList(Node* head)
{
    while (head)
    {
        Node* tmp = head;
        head = head->next;
        delete tmp;
    }
}

int main()
{
    vector<int> vals = {1, 2, 3, 4, 5, 6, 7};
    Node* head = createList(vals);

    cout << "Original list: ";
    printList(head);

    int k = 3;
    head = reverseKGroup(head, k);

    cout << "Reversed in groups of " << k << ": ";
    printList(head);

    deleteList(head);
    return 0;
}