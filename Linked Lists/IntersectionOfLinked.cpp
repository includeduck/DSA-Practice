#include <bits/stdc++.h>
using namespace std;

struct Node
{
    int val;
    Node *next;
    Node(int x) : val(x), next(NULL) {}
};

class Solution
{
public:
    Node *getIntersectionNode(Node *headA, Node *headB)
    {
        if (!headA || !headB) return nullptr;

        Node* a = headA;
        Node* b = headB;

        while (a != b)
        {
            a = a ? a->next : headB;
            b = b ? b->next : headA;
        }

        return a;
    }
};

int main()
{


    return 0;
}