#include <iostream>
using namespace std;

struct cell
{
    int data;
    cell* up;
    cell* down;
    cell* left;
    cell* right;

    cell(int d) : data(d), up(NULL), down(NULL), left(NULL), right(NULL) {}
};

void printCell(cell* c)
{
    cout << "Cell Value: " << c->data << "\n";
    if (c->up) cout << "Up: " << c->up->data << "\n";
    if (c->down) cout << "Down: " << c->down->data << "\n";
    if (c->left) cout << "Left: " << c->left->data << "\n";
    if (c->right) cout << "Right: " << c->right->data << "\n";
    cout << "\n";
}

int main()
{
    cell* c1 = new cell(1);
    c1->up = new cell(2);
    c1->down = new cell(3);
    c1->left = new cell(4);
    c1->right = new cell(5);

    printCell(c1);

    return 0;
}