#include <bits/stdc++.h>
using namespace std;

struct fibo
{
    int operator()(int N)
    {
        unordered_map<int, int> memo;

        function<int(int)> fib = [&](int n) -> int
        {
            if (n == 0) return 0;
            if (n == 1) return 1;
            if (memo.count(n)) return memo[n];
            return memo[n] = fib(n - 1) + fib(n - 2);
        };

        return fib(N);
    }
};

void foo() {}

void (*F)() = foo;
function<void()> F = foo;

int main()
{
    fibo fib;
    cout << fib(10);

    return 0;
}