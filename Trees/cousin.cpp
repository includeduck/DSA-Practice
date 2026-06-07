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
    bool isCousins(TreeNode* root, int x, int y)
    {
        if (!root) return false;

        queue<TreeNode*> q;
        q.push(root);
        unordered_map<TreeNode*, TreeNode*> mp;
        mp[root] = nullptr;

        while (!q.empty())
        {
            int levelSize = q.size();

            vector<TreeNode*> level(levelSize);

            for (int i = 0; i < levelSize; i++)
            {
                TreeNode* curr = q.front(); q.pop();
                level[i] = curr;

                if (curr->left)
                {
                    q.push(curr->left);
                    mp[curr->left] = curr;
                }
                if (curr->right)
                {
                    q.push(curr->right);
                    mp[curr->right] = curr;
                }
            }

            for (TreeNode*& node : level)
            {
                if (node->val == x || node->val == y)
                {
                    for (TreeNode*& otherNode : level)
                    {
                        if (otherNode->val == x || otherNode->val == y)
                        {
                            if (node != otherNode && mp[node] != mp[otherNode]) return true;
                        }
                    }
                    return false;
                } 
            }
        }

        return false;
    }
};

int main()
{


    return 0;
}