#include <iostream>
using namespace std;

void foo(int n)
{
    if (n == 0) return;
    foo(n - 1);
    foo(n - 1);
    cout << "N = " << n << "\n";
}

int main()
{
    foo(3);

    return 0;
}