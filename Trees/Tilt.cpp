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
    int findTilt(TreeNode* root)
    {
        if (!root) return 0;
        stack<TreeNode*> stk;
        unordered_map<TreeNode*, int> subtreeSum;
        int totalTilt = 0;
        stk.push(root);
        while (!stk.empty())
        {
            TreeNode* node = stk.top();
            if (node->left && subtreeSum.find(node->left) == subtreeSum.end())
            {
                stk.push(node->left);
            }
            else if (node->right && subtreeSum.find(node->right) == subtreeSum.end())
            {
                stk.push(node->right);
            }
            else
            {
                stk.pop();
                int leftSum = node->left ? subtreeSum[node->left] : 0;
                int rightSum = node->right ? subtreeSum[node->right] : 0;
                totalTilt += abs(leftSum - rightSum);
                subtreeSum[node] = leftSum + rightSum + node->val;
            }
        }

        return totalTilt;
    }
};

int main()
{
    Solution sol;

    TreeNode* root = new TreeNode(4);
    root->left = new TreeNode(2);
    root->right = new TreeNode(9);
    root->left->left = new TreeNode(3);
    root->left->right = new TreeNode(5);
    root->right->right = new TreeNode(7);
    cout << sol.findTilt(root) << endl;

    return 0;
}