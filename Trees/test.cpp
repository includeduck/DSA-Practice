#include <iostream>
#include "Tree.h"
using namespace std;

int main()
{
    int arr[] = {3, 2, 4, -4, -2, 5};
    int N = sizeof(arr) / sizeof(arr[0]);

    Tree tree;
    for (int i = 0; i < N; ++i)
    {
        tree.insert(arr[i]);
    }

    cout << "Preorder Traversal: ";
    tree.preorder();
    cout << endl;
    cout << "Inorder Traversal: ";
    tree.inorder();
    cout << endl;
    cout << "Postorder Traversal: ";
    tree.postorder();
    cout << endl;
    cout << "Size of the tree: " << tree.size() << endl;

    cout << "Tree:\n\n";
    tree.printTree();

    return 0;
}