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
    vector<int> largestValues(TreeNode* root)
    {
        if (!root) return {};

        vector<int> ans;
        queue<TreeNode*> Q;
        Q.push(root);

        while (!Q.empty())
        {
            int size = Q.size();
            int maxVal = INT_MIN;

            for (int i = 0; i < size; i++)
            {
                TreeNode* curr = Q.front(); Q.pop();
                maxVal = max(maxVal, curr->val);

                if (curr->left)  Q.push(curr->left);
                if (curr->right) Q.push(curr->right);
            }

            ans.push_back(maxVal);
        }

        return ans;
    }
};

int main()
{


    return 0;
}