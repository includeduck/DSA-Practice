#include <iostream>
using namespace std;

// If a function is calling itself, and the call is
// at the end of the function, it's called a Tail Recursion
// after that, there is no functionality
// Everything is performed at CALLING TIME and not at RETURNING TIME
// Tail Recursive <=> Loop

void recfun(int n)
{
    if (n > 0)
    {
        cout << n << " ";
        recfun(n - 1);
    }
} // Time = O(n), Space = O(n) [because of call stack]

void loopfun(int n)
{
    while (n > 0)
    {
        cout << n << " ";
        n--;
    }
} // Time = O(n), Space = O(1) [no additional space used]

// It's better to convert a Tail Recursive function into a loop.

int main()
{
    cout << "Using Tail Recursion: "; recfun(5);
    cout << "\nUsing Loop: "; loopfun(5);

    return 0;
}