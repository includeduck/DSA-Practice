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
    Node* reverseBetween(Node* head, int left, int right)
    {
        if (!head || left == right) return head;

        Node dummy(0);
        dummy.next = head;
        Node* prev = &dummy;

        for (int i = 1; i < left; ++i) prev = prev->next;

        Node* curr = prev->next;
        Node* then = curr->next;

        for (int i = 0; i < right - left; ++i)
        {
            curr->next = then->next;
            then->next = prev->next;
            prev->next = then;
            then = curr->next;
        }

        return dummy.next;

    }
};

int main()
{


    return 0;
}