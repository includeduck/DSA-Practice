#include <iostream>
using namespace std;

struct Node
{
    int val;
    Node *next;
    Node() : val(0), next(nullptr) {}
    Node(int x) : val(x), next(nullptr) {}
    Node(int x, Node *next) : val(x), next(next) {}
};

class Solution
{
public:
    static Node* swapPairs(Node* head)
    {
        if (!head) return nullptr;
        if (!head->next) return head;

        Node* first = head;
        Node* second = head->next;
        head = second;
        Node* prev = nullptr;

        while (first && second)
        {
            first->next = second->next;
            second->next = first;
            if (prev) prev->next = second;
            prev = first;
            first = first->next;
            if (first) second = first->next;
        }
        
        return head;
    }
    static Node* swapPairsRecursive(Node* head)
    {
        if (!head || !head->next) return head;

        Node* first = head;
        Node* second = head->next;

        first->next = swapPairsRecursive(second->next);
        second->next = first;

        return second;
    }
};

int main()
{
    Node* list = new Node(1, new Node(2, new Node(3, new Node(4))));
    Node* newList = Solution::swapPairsRecursive(list);

    while (newList)
    {
        cout << newList->val << " ";
        newList = newList->next;
    }

    return 0;
}