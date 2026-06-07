#include <bits/stdc++.h>
using namespace std;

struct fib
{
    unordered_map<int, long long> memo;

    long long operator()(int N)
    {
        if (N == 1) return 1;
        if (N == 0) return 0;

        if (memo.find(N) != memo.end())
        {
            return memo[N];
        }

        memo[N] = this->operator()(N - 1) + this->operator()(N - 2);

        return memo[N];
    }
};

int main()
{
    fib Fibo;
    
    cout << Fibo(50);
}