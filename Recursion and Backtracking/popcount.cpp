#include <iostream>
using namespace std;

int popcount(int x)
{
    if (x == 0) return 0;
    if (x == 1) return 1;

    return popcount(x / 2) + popcount(x % 2);
}

int main()
{
    int A = 256;
    cout << popcount(A);

    return 0;
}