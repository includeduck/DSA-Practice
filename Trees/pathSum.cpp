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
    bool hasPathSum(TreeNode* root, int targetSum)
    {
        if (!root) return false;

        stack<pair<TreeNode*, int>> stk;
        stk.push({root, root->val});

        while (!stk.empty())
        {
            auto [curr, sumSofar] = stk.top(); stk.pop();

            if (!curr->left && !curr->right && sumSofar == targetSum) return true;

            if (curr->left) stk.push({curr->left, sumSofar + curr->left->val});
            if (curr->right) stk.push({curr->right, sumSofar + curr->right->val});
        }

        return false;
    }
};

int main()
{


    return 0;
}