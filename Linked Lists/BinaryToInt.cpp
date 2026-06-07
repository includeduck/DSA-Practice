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
    static int getDecimalValue(Node* head)
    {
        int value = 0;
        while (head)
        {
            value = value * 2 + head->val;
            head = head->next;
        }
        return value;
    }
};

int main()
{
    Node* head = new Node(1, new Node(0, new Node(1)));
    cout << Solution::getDecimalValue(head);

    return 0;
}