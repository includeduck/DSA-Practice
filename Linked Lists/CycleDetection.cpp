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
    bool hasCycle(Node *head)
    {
        if (!head || !head->next) return false;

        Node* slow = head;
        Node* fast = head;

        while (fast && fast->next)
        {
            slow = slow->next;
            fast = fast->next->next;

            if (slow == fast) return true;
        }

        return false;
    }
};

int main()
{


    return 0;
}