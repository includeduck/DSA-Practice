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
    ListNode* deleteDuplicates(ListNode* head)
    {
        if (!head) return nullptr;

        ListNode dummy(0);
        dummy.next = head;
        ListNode* prev = &dummy;

        while (head)
        {
            bool duplicate = false;

            while (head->next && head->val == head->next->val)
            {
                duplicate = true;
                head = head->next;
            }

            if (duplicate) prev->next = head->next;
            else prev = prev->next;

            head = head->next;
        }

        return dummy.next;
    }
};

int main()
{


    return 0;
}