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
    vector<int> findMode(TreeNode* root)
    {
        if (!root) return {};

        stack<TreeNode*> stk;
        unordered_map<int, int> freq;
        vector<int> ans;
        int maxFreq = 0;

        stk.push(root);
        while (!stk.empty())
        {
            TreeNode* curr = stk.top(); stk.pop();
            freq[curr->val]++;

            if (curr->left)  stk.push(curr->left);
            if (curr->right) stk.push(curr->right);
        }

        for (auto& p : freq) maxFreq = max(maxFreq, p.second);
        for (auto& p : freq) if (p.second == maxFreq) ans.push_back(p.first);

        return ans;
    }
};

int main()
{


    return 0;
}