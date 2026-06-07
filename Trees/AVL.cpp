#include <iostream>
using namespace std;

struct Node
{
    int val;
    int height;
    Node* right;
    Node* left;
    Node(int v) : val(v), height(0), right(nullptr), left(nullptr) {}
};

class AVL
{
private:
    Node* root;
    int _size;

    void clear(Node* root)
    {
        if (root)
        {
            clear(root->left);
            clear(root->right);
            delete root;
        }
    }

    Node* insert(Node* root, int val)
    {
        if (!root) return new Node(val);
        
        if (val < root->val) root->left = insert(root->left, val);
        else if (val > root->val) root->right = insert(root->right, val);
        else return root;

        root->height = 1 + max(getHeight(root->left), getHeight(root->right));
        
        int balance = getBalance(root);

        if (balance > 1 && val < root->left->val) return rightRotate(root);
        if (balance < -1 && val > root->right->val) return leftRotate(root);

        if (balance > 1 && val > root->left->val)
        {
            root->left = leftRotate(root->left);
            return rightRotate(root);
        }

        if (balance < -1 && val < root->right->val)
        {
            root->right = rightRotate(root->right);
            return leftRotate(root);
        }

        return root;
    }

    Node* findMin(Node* root)
    {
        if (!root) return nullptr;
        while (root->left) root = root->left;
        return root;
    }

    Node* remove(Node* root, int val)
    {
        if (!root) return nullptr;

        if (val < root->val) root->left = remove(root->left, val);
        else if (val > root->val) root->right = remove(root->right, val);
        else
        {
            if (!root->left || !root->right)
            {
                Node* temp = root->left ? root->left : root->right;
                if (!temp)
                {
                    temp = root;
                    root = nullptr;
                }
                else
                {
                    *root = *temp;
                }
                delete temp;
            }
            else
            {
                Node* temp = findMin(root->right);
                root->val = temp->val;
                root->right = remove(root->right, temp->val);
            }
        }

        if (!root) return nullptr;

        root->height = 1 + max(getHeight(root->left), getHeight(root->right));
        int balance = getBalance(root);

        if (balance > 1 && getBalance(root->left) >= 0) return rightRotate(root);
        if (balance > 1 && getBalance(root->left) < 0)
        {
            root->left = leftRotate(root->left);
            return rightRotate(root);
        }
        if (balance < -1 && getBalance(root->right) <= 0) return leftRotate(root);
        if (balance < -1 && getBalance(root->right) > 0)
        {
            root->right = rightRotate(root->right);
            return leftRotate(root);
        }

        return root;
    }

    int getBalance(Node* root)
    {
        if (!root) return 0;
        return getHeight(root->left) - getHeight(root->right);
    }

    int getHeight(Node* root)
    {
        return root ? root->height : -1;
    }

    Node* leftRotate(Node* root)
    {
        if (!root || !root->right) return root;
        
        Node* newRoot = root->right;
        Node* temp = newRoot->left;
        
        newRoot->left = root;
        root->right = temp;
        
        root->height = 1 + max(getHeight(root->left), getHeight(root->right));
        newRoot->height = 1 + max(getHeight(newRoot->left), getHeight(newRoot->right));
        
        return newRoot;
    }

    Node* rightRotate(Node* root)
    {
        if (!root || !root->left) return root;
        
        Node* newRoot = root->left;
        Node* temp = newRoot->right;
        
        newRoot->right = root;
        root->left = temp;
        
        root->height = 1 + max(getHeight(root->left), getHeight(root->right));
        newRoot->height = 1 + max(getHeight(newRoot->left), getHeight(newRoot->right));
        
        return newRoot;
    }

public:
    AVL() : root(nullptr), _size(0) {}
    ~AVL() { clear(root); }

    int size() const { return _size; }
    bool isEmpty() const { return _size == 0; }

    void insert(int val)
    {
        root = insert(root, val);
        _size++;
    }

    void remove(int val)
    {
        if (!search(root, val)) return;
        root = remove(root, val);
        _size--;
    }

    bool search(Node* root, int val) const
    {
        if (!root) return false;
        if (root->val == val) return true;
        return val < root->val ? search(root->left, val) : search(root->right, val);
    }

    bool search(int val) const
    {
        return search(root, val);
    }

    void printInorder() const
    {
        cout << "Inorder: ";
        inorder(root);
        cout << endl;
    }

    void printPreorder() const
    {
        cout << "Preorder: ";
        preorder(root);
        cout << endl;
    }

    void inorder(Node* root) const
    {
        if (root)
        {
            inorder(root->left);
            cout << root->val << " ";
            inorder(root->right);
        }
    }

    void preorder(Node* root) const
    {
        if (root)
        {
            cout << root->val << " ";
            preorder(root->left);
            preorder(root->right);
        }
    }
};

int main()
{
    AVL tree;

    tree.insert(10);
    tree.insert(20);
    tree.insert(30);
    tree.insert(40);
    tree.insert(50);
    tree.insert(25);

    cout << "After insertions:\n";
    tree.printInorder();
    tree.printPreorder();

    tree.remove(30);
    tree.remove(20);

    cout << "\nAfter deletions:\n";
    tree.printInorder();
    tree.printPreorder();

    cout << "\nSearch for 25: " << (tree.search(25) ? "Found" : "Not found") << endl;
    cout << "Search for 20: " << (tree.search(20) ? "Found" : "Not found") << endl;

    return 0;
}