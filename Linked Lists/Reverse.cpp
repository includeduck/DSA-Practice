#include <bits/stdc++.h>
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

    Node* reverseList(Node* head)
    {
        Node* prev = nullptr;
        Node* curr = head;

        while (curr)
        {
            Node* next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }

        return prev;
    }

    // ListNode* reverseList(ListNode* head)
    // {
    //     if (!head || !head->next) return head;
    //     ListNode* rest = reverseList(head->next);
    //     head->next->next = head;
    //     head->next = nullptr;
    //     return rest;
    // }
};

int main()
{
    Solution s;
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5);

    Node* reversedHead = s.reverseList(head);
    while (reversedHead)
    {
        cout << reversedHead->val << " ";
        reversedHead = reversedHead->next;
    }

    return 0;
}