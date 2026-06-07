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
    int getHeight(TreeNode* root)
    {
        if (!root) return 0;
        return 1 + max(getHeight(root->left), getHeight(root->right));
    }

    int getWidth(int height)
    {
        return (1 << height) - 1;
    }

public:
    vector<vector<string>> printTree(TreeNode* root)
    {
        int height = getHeight(root);
        int width = getWidth(height);
        vector<vector<string>> res(height, vector<string>(width, ""));

        unordered_map<TreeNode*, pair<int, int>> pos;
        stack<TreeNode*> stk;

        pos[root] = {0, (width - 1) / 2};
        stk.push(root);
        res[0][(width - 1) / 2] = to_string(root->val);

        while (!stk.empty())
        {
            TreeNode* curr = stk.top(); stk.pop();
            auto [r, c] = pos[curr];

            if (curr->left && height - r - 2 >= 0)
            {
                int offset = 1 << (height - r - 2);
                int newC = c - offset;
                res[r + 1][newC] = to_string(curr->left->val);
                pos[curr->left] = {r + 1, newC};
                stk.push(curr->left);
            }

            if (curr->right && height - r - 2 >= 0)
            {
                int offset = 1 << (height - r - 2);
                int newC = c + offset;
                res[r + 1][newC] = to_string(curr->right->val);
                pos[curr->right] = {r + 1, newC};
                stk.push(curr->right);
            }
        }

        return res;
    }
};

int main()
{
    Solution s;
    TreeNode* root = new TreeNode(1);
    root->left = new TreeNode(2);
    root->right = new TreeNode(3);
    root->left->left = new TreeNode(4);
    root->left->right = new TreeNode(5);
    root->right->left = new TreeNode(6);
    root->right->right = new TreeNode(7);

    vector<vector<string>> tree = s.printTree(root);

    for (int i = 0; i < tree.size(); i++)
    {
        for (int j = 0; j < tree[0].size(); j++)
        {
            cout << tree[i][j] << ((j < tree[0].size() - 1) ? " " : "");
        }
        cout << "\n";
    }

    return 0;
}