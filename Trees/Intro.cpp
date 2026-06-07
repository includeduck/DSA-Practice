#include <iostream>
#include <queue>
#include <stack>
#include <map>
#include <vector>
using namespace std;

struct TreeNode
{
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(NULL), right(NULL) {}
};

class Tree
{
private:
    TreeNode* root;

    TreeNode* insert(TreeNode* node, int val)
    {
        if (node == NULL) return new TreeNode(val);

        if (val < node->val) node->left = insert(node->left, val);
        else if (val > node->val) node->right = insert(node->right, val);

        return node;
    }

    bool search(TreeNode* node, int val)
    {
        if (node == NULL) return false;
        if (node->val == val) return true;

        if (val < node->val) return search(node->left, val);
        else return search(node->right, val);
    }

    void preorder(TreeNode* node)
    {
        if (node == NULL) return;
        cout << node->val << " ";
        preorder(node->left);
        preorder(node->right);
    }

    void inorder(TreeNode* node)
    {
        if (node == NULL) return;
        inorder(node->left);
        cout << node->val << " ";
        inorder(node->right);
    }

    void postorder(TreeNode* node)
    {
        if (node == NULL) return;
        postorder(node->left);
        postorder(node->right);
        cout << node->val << " ";
    }

    TreeNode* findMin(TreeNode* node) {
        while (node && node->left) node = node->left;
        return node;
    }

    TreeNode* deleteNode(TreeNode* node, int key) {
        if (!node) return NULL;

        if (key < node->val) {
            node->left = deleteNode(node->left, key);
        }
        else if (key > node->val) {
            node->right = deleteNode(node->right, key);
        }
        else {
            // Found node to delete
            if (!node->left && !node->right) {
                delete node;
                return NULL;
            }
            else if (!node->left) {
                TreeNode* temp = node->right;
                delete node;
                return temp;
            }
            else if (!node->right) {
                TreeNode* temp = node->left;
                delete node;
                return temp;
            }
            else
            {
                TreeNode* succ = findMin(node->right);
                node->val = succ->val;
                node->right = deleteNode(node->right, succ->val);
            }
        }
        return node;
    }

    void buildAdj(TreeNode* node, map<int, vector<int>>& adj)
    {
        if (!node) return;

        if (node->left)
        {
            adj[node->val].push_back(node->left->val);
            adj[node->left->val].push_back(node->val);
            buildAdj(node->left, adj);
        }
        if (node->right)
        {
            adj[node->val].push_back(node->right->val);
            adj[node->right->val].push_back(node->val);
            buildAdj(node->right, adj);
        }
    }

public:
    Tree() : root(NULL) {}

    void insert(int val)
    {
        root = insert(root, val);
    }

    bool search(int val)
    {
        return search(root, val);
    }

    void printPreorder()
    {
        preorder(root);
        cout << endl;
    }

    void printInorder()
    {
        inorder(root);
        cout << endl;
    }

    void printPostorder()
    {
        postorder(root);
        cout << endl;
    }

    void bfs()
    {
        if (root == NULL) return;
        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty())
        {
            TreeNode* curr = q.front();
            q.pop();
            cout << curr->val << " ";
            if (curr->left) q.push(curr->left);
            if (curr->right) q.push(curr->right);
        }
        cout << endl;
    }

    void dfs()
    {
        if (root == NULL) return;
        stack<TreeNode*> st;
        st.push(root);

        while (!st.empty())
        {
            TreeNode* curr = st.top();
            st.pop();
            cout << curr->val << " ";
            if (curr->right) st.push(curr->right);
            if (curr->left) st.push(curr->left);
        }
        cout << endl;
    }

    map<int, vector<int>> toAdjacencyList()
    {
        map<int, vector<int>> adj;
        buildAdj(root, adj);
        return adj;
    }
};

int main()
{
    Tree t;
    t.insert(10);
    t.insert(5);
    t.insert(15);
    t.insert(3);
    t.insert(7);

    cout << "Inorder: ";
    t.printInorder();

    cout << "BFS: ";
    t.bfs();

    cout << "\nAdjacency List:\n";
    auto adj = t.toAdjacencyList();
    for (auto& [node, neighbors] : adj)
    {
        cout << node << " : ";
        for (int nb : neighbors) cout << nb << " ";
        cout << endl;
    }
}
