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
    static bool isValidBST(TreeNode* root)
    {
        if (!root) return true;
        stack<tuple<TreeNode*, long long, long long>> stk;
        stk.push({root, LLONG_MIN, LLONG_MAX});

        while (!stk.empty())
        {
            auto [node, minVal, maxVal] = stk.top(); stk.pop();
            if (!node) continue;
            if (node->val <= minVal || node->val >= maxVal) return false;
            stk.push({node->left, minVal, node->val});
            stk.push({node->right, node->val, maxVal});
        }
        return true;
    }
};

int main()
{
    TreeNode* root = new TreeNode(2);
    root->left = new TreeNode(2);
    root->left->right = new TreeNode(2);

    cout << boolalpha;

    cout << Solution::isValidBST(root);

    return 0;
}