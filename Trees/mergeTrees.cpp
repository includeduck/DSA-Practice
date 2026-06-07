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
    TreeNode* mergeTrees(TreeNode* root1, TreeNode* root2)
    {
        if (!root1) return root2;
        if (!root2) return root1;
        if (!root1 && !root2) return nullptr;

        stack<TreeNode*> stk1, stk2;
        stk1.push(root1);
        stk2.push(root2);

        while (!stk1.empty() && !stk2.empty())
        {
            TreeNode* node1 = stk1.top(); stk1.pop();
            TreeNode* node2 = stk2.top(); stk2.pop();

            node1->val += node2->val;

            if (node1->right && node2->right)
            {
                stk1.push(node1->right);
                stk2.push(node2->right);
            }
            else if (!node1->right && node2->right)
            {
                node1->right = node2->right;
            }

            if (node1->left && node2->left)
            {
                stk1.push(node1->left);
                stk2.push(node2->left);
            }
            else if (!node1->left && node2->left)
            {
                node1->left = node2->left;
            }
        }

        return root1;
    }
};

int main()
{


    return 0;
}