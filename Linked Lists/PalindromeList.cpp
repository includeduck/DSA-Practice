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
    static bool isPalindrome(Node* head)
    {
        if (!head || !head->next) return true;

        /*--FIND MIDDLE NODE--*/
        Node* slow = head;
        Node* fast = head;

        while (fast && fast->next)
        {
            slow = slow->next;
            fast = fast->next->next;
        }
        
        /*--REVERSE FROM MIDDLE TO THE END--*/
        Node* prev = nullptr;
        Node* curr = slow;
        while (curr)
        {
            Node* next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }

        /*--TRAVERSE BOTH HALVES AND CHECK PALINDROME--*/
        Node* left = head;
        Node* right = prev;
        while (right)
        {
            if (left->val != right->val) return false;

            left = left->next;
            right = right->next;
        }

        return true;
    }
};

int main()
{
    Node* head = new Node(1, new Node(2, new Node(2, new Node(1))));
    

    return 0;
}