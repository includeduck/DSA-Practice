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
    bool isSymmetric(TreeNode* root)
    {
        if (!root) return true;

        stack<TreeNode*> stk1, stk2;
        stk1.push(root->left);
        stk2.push(root->right);

        while (!stk1.empty() && !stk2.empty())
        {
            TreeNode* C1 = stk1.top(); stk1.pop();
            TreeNode* C2 = stk2.top(); stk2.pop();

            if (!C1 && !C2) continue;
            if (!C1 || !C2) return false;
            if (C1->val != C2->val) return false;

            stk1.push(C1->left);
            stk2.push(C2->right);
            stk1.push(C1->right);
            stk2.push(C2->left);
        }

        return (stk1.empty() && stk2.empty());
    }
};

int main()
{


    return 0;
}