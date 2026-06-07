#include <bits/stdc++.h>
using namespace std;

struct ListNode
{
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution
{
public:
    ListNode* partition(ListNode* head, int x)
    {
        if (!head) return nullptr;

        ListNode* sH = nullptr, *sT = nullptr;
        ListNode* bH = nullptr, *bT = nullptr;

        while (head)
        {
            if (head->val < x)
            {
                if (!sH) sH = sT = head;
                else sT = sT->next = head;
            }
            else
            {
                if (!bH) bH = bT = head;
                else bT = bT->next = head;
            }
            head = head->next;
        }

        if (bT) bT->next = nullptr;
        if (!sH) return bH;
        sT->next = bH;
        return sH;
    }
};

int main()
{


    return 0;
}