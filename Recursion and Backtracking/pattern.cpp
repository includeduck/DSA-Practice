#include <iostream>
using namespace std;

void helper(int col)
{
    if (col == 0) return;
    cout << "*";
    helper(col - 1);
}

void pattern(int row, int col)
{
    if (row == 0) return;
    helper(col);
    cout << endl;
    pattern(row - 1, col - 1);
}

int main()
{
    pattern(10, 10);

    return 0;
}