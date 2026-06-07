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
    bool isEvenOddTree(TreeNode* root)
    {
        queue<TreeNode*> q;
        q.push(root);
        int level = 0;
        while (!q.empty())
        {
            int levelSize = q.size();
            
            vector<int> currLevel(levelSize);

            for (int i = 0; i < levelSize; i++)
            {
                TreeNode* curr = q.front(); q.pop();
                currLevel[i] = curr->val;

                if (curr->left) q.push(curr->left);
                if (curr->right) q.push(curr->right);
            }

            if (level % 2 == 0)
            {
                for (int i = 0; i < levelSize; i++)
                {
                    if (currLevel[i] % 2 == 0) return false;
                    if (i > 0 && currLevel[i] <= currLevel[i - 1]) return false;
                }
            }
            else
            {
                for (int i = 0; i < levelSize; i++)
                {
                    if (currLevel[i] % 2 != 0) return false;
                    if (i > 0 && currLevel[i] >= currLevel[i - 1]) return false;
                }
            }
            level++;
        }

        return true;
    }
};

int main()
{


    return 0;
}