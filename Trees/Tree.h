#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include <stack>
#include <algorithm>
#include <functional>
using namespace std;

struct Node
{
    int val;
    Node* left;
    Node* right;
    Node(int v) : val(v), left(nullptr), right(nullptr) {}
};

class Tree
{
private:
    Node* root;
    int _size;

    Node* insert(Node* root, int v)
    {
        if (!root) return new Node(v);
        else
        {
            if (v > root->val) root->right = insert(root->right, v);
            else root->left = insert(root->left, v);
        }
        return root;
    }

    void preorder(Node* root)
    {
        if (root)
        {
            cout << root->val << " ";
            preorder(root->left);
            preorder(root->right);
        }
    }

    void inorder(Node* root)
    {
        if (root)
        {
            inorder(root->left);
            cout << root->val << " ";
            inorder(root->right);
        }
    }

    void postorder(Node* root)
    {
        if (root)
        {
            postorder(root->left);
            postorder(root->right);
            cout << root->val << " ";
        }
    }

    int getHeight(Node* root)
    {
        if (!root) return 0;
        return 1 + max(getHeight(root->left), getHeight(root->right));
    }

    vector<vector<string>> print(Node* root)
    {
        if (!root) return {};

        int height = getHeight(root);
        int width = (1 << height) - 1;

        vector<vector<string>> res(height, vector<string>(width, ""));
        unordered_map<Node*, pair<int, int>> pos;
        stack<Node*> stk;

        pos[root] = {0, (width - 1) / 2};
        stk.push(root);
        res[0][(width - 1) / 2] = to_string(root->val);

        while (!stk.empty())
        {
            Node* curr = stk.top(); stk.pop();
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

public:
    Tree() : root(nullptr), _size(0) {}

    void insert(int v) { root = insert(root, v); _size++; }
    void preorder() { preorder(root); }
    void inorder() { inorder(root); }
    void postorder() { postorder(root); }
    int size() { return _size; }

    void printTree()
    {
        balance();
        vector<vector<string>> res = print(root);
        for (const auto& row : res)
        {
            for (const auto& val : row)
            {
                if (val.empty()) cout << " ";
                else cout << val;
            }
            cout << endl;
        }
    }

    void balance()
    {
        vector<int> vals;
        function<void(Node*)> inorderCollect = [&](Node* node)
        {
            if (node)
            {
                inorderCollect(node->left);
                vals.push_back(node->val);
                inorderCollect(node->right);
            }
        };

        inorderCollect(root);

        function<Node*(int, int)> buildBalanced = [&](int left, int right) -> Node*
        {
            if (left > right) return nullptr;
            int mid = left + (right - left) / 2;
            Node* node = new Node(vals[mid]);
            node->left = buildBalanced(left, mid - 1);
            node->right = buildBalanced(mid + 1, right);
            return node;
        };

        root = buildBalanced(0, vals.size() - 1);
    }
};