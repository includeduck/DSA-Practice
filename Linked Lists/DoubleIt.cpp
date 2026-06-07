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

class Solution {
public:
    Node* reverseList(Node* head) {
        if (!head || !head->next) return head;
        Node* newHead = reverseList(head->next);
        head->next->next = head;
        head->next = nullptr;
        return newHead;
    }

    Node* doubleIt(Node* head)
    {
        Node* temp = reverseList(head);
        Node* curr = temp;

        int carry = 0;
        while (curr)
        {
            int value = curr->val * 2 + carry;
            curr->val = value % 10;
            carry = value / 10;

            if (!curr->next && carry != 0)
            {
                curr->next = new Node(carry);
                break;
            }
            curr = curr->next;
        }

        return reverseList(temp);
    }
};

int main()
{


    return 0;
}