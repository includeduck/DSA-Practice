#include <iostream>
using namespace std;

void fun1(int n) // T(n)
{
    if (n > 0) // (1)
    {
        cout << n << " "; // (1)
        fun1(n - 1); // T(n - 1)
    }
}

/*
Recurrence Relation:-
T(n) = {T(n - 1) + 2, when n > 0; (1), when n = 0}

T(n) = T(n - 1) + 1
T(n) = T(n - k) + k
Assume n - k = 0
Therefore, n = k
T(n) = T(n - n) + n
T(n) = T(0) + n
T(n) = 1 + n => {O(n)}
*/

int main()
{
    fun1(10);

    return 0;
}