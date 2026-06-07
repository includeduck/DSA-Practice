#include <iostream>
#include <vector>
using namespace std;

long long paths(int x, int y, vector<vector<int>>& dp)
{
    if (x <= 1 || y <= 1) return 1;
    if (dp[x][y] != -1) return dp[x][y];
    return dp[x][y] = paths(x - 1, y, dp) + paths(x, y - 1, dp);
}

int main()
{
    int x = 20, y = 20;
    vector<vector<int>> dp(x + 1, vector<int>(y + 1, -1));
    cout << paths(x, y, dp);

    return 0;
}