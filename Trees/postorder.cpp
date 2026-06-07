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
    vector<int> postorderTraversal(TreeNode* root)
    {
        if (!root) return {};
        vector<int> ans;
        stack<TreeNode*> workStk;
        stack<TreeNode*> reverseCollector;
        workStk.push(root);

        while (!workStk.empty())
        {
            TreeNode* curr = workStk.top(); workStk.pop();
            reverseCollector.push(curr);
            if (curr->left) workStk.push(curr->left);
            if (curr->right) workStk.push(curr->right);
        }

        while (!reverseCollector.empty())
        {
            ans.push_back(reverseCollector.top()->val); reverseCollector.pop();
        }        

        return ans;
    }
};

int main()
{
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->right->right = new TreeNode(8);
    root->right->right->left = new TreeNode(9);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->left->right->left = new TreeNode(6);
    root->left->right->right = new TreeNode(7);

    Solution s;
    vector<int> traversal = s.postorderTraversal(root);

    for (int i : traversal) cout << i << " ";

    return 0;
}