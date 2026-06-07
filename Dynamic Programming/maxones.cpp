#include <bits/stdc++.h>
using namespace std;

int solve(vector<vector<int>>& grid, int y, int x, vector<vector<int>>& dp)
{
    int m = grid.size(), n = grid[0].size();
    
    if (x < 0 || x >= n || y < 0 || y >= m) return INT_MIN;
    if (grid[y][x] == -1) return INT_MIN;
    if (y == m-1 && (x == 0 || x == n-1)) return grid[y][x] == 1 ? 1 : 0;
    if (dp[y][x] != -1) return dp[y][x];

    int collect = (grid[y][x] == 1) ? 1 : 0;
    int best = INT_MIN;

    if (y % 2 == 0)
    {
        best = max(solve(grid, y, x+1, dp), solve(grid, y+1, x, dp));
    }
    else
    {
        best = max(solve(grid, y, x-1, dp), solve(grid, y+1, x, dp));
    }

    if (best == INT_MIN) return dp[y][x] = INT_MIN;

    return dp[y][x] = collect + best;
}

int main()
{
    vector<vector<int>> grid =
    {
        {0, 1, -1, 1, 1, 0},
        {1, 1, 1, 0, 1, -1},
        {0, 0, 1, -1, -1, -1},
        {-1, 1, 1, 0, -1, 1},
        {0, 0, 1, 1, 1, -1},
        {-1, -1, 1, 1, 0, 1}
    };

    int m = grid.size(), n = grid[0].size();
    vector<vector<int>> dp(m, vector<int>(n, -1));

    int result = solve(grid, 0, 0, dp);

    cout << "Maximum ones collected: " << (result == INT_MIN ? 0 : result) << endl;
    
    return 0;
}