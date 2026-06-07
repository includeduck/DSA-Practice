#include <bits/stdc++.h>
using namespace std;

struct TreeNode
{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution
{
public:
    void recoverTree(TreeNode* root)
    {
        if (!root) return;

        TreeNode* first = nullptr;
        TreeNode* second = nullptr;
        TreeNode* prev = nullptr;

        stack<TreeNode*> stk;
        TreeNode* curr = root;

        while (!stk.empty() || curr)
        {
            while (curr)
            {
                stk.push(curr);
                curr = curr->left;
            }

            curr = stk.top(); stk.pop();

            if (prev && curr->val < prev->val)
            {
                if (!first)
                {
                    first = prev;
                    second = curr;
                }
                else
                {
                    second = curr;
                    break;
                }
            }
            prev = curr;
            curr = curr->right;
        }

        if (first && second) swap(first->val, second->val);
    }
};

int main()
{


    return 0;
}