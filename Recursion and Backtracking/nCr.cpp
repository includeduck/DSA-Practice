#include <iostream>
#include <vector>
using namespace std;

int fac(int n)
{
    if (n > 0)
    {
        return n * fac(n - 1);
    }
    return 1;
}

int ncr(int n, int r) // Not Purely Recursive
{
    if (r > n) throw runtime_error("ERROR!");
    return fac(n) / (fac(r) * (fac(n - r)));
}

int combination(int n, int r, vector<vector<int>>& dp)
{
    if (r > n) throw runtime_error("ERROR!");
    if (r == 0 || r == n) return 1;
    if (dp[n][r] != -1) return dp[n][r];
    return dp[n][r] = combination(n - 1, r - 1, dp) + combination(n - 1, r, dp);
}

int comb(int n, int r)
{
    vector<vector<int>> dp(n+1, vector<int>(r+1, 0));
    for (int i = 0; i <= n; ++i)
    {
        for (int j = 0; j <= min(i, r); ++j)
        {
            if (j == 0 || j == i) dp[i][j] = 1;
            else dp[i][j] = dp[i-1][j-1] + dp[i-1][j];
        }
    }
    return dp[n][r];
}

int main()
{
    int n = 5, r = 3;
    vector<vector<int>> dp(n + 1, vector<int>(r + 1, -1));
    cout << combination(n, r, dp);

    return 0;
}