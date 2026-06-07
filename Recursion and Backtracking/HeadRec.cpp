#include <iostream>
using namespace std;

// If a function is calling itself, and the call is
// at the start of the function, it's called a Tail Recursion
// before that, there is no functionality
// Everything is performed at RETURNING TIME and not at CALLING TIME

void foo(int n)
{
    if (n > 0)
    {
        foo(n / 2);
        cout << n << " ";
    }
}

int main()
{
    foo(100000);

    return 0;
}