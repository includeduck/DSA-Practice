#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    void dfs(vector<vector<char>>& grid, vector<vector<bool>>& visited, int y, int x)
    {
        if (y < 0 || y >= grid.size() || x < 0 || x >= grid[0].size() || grid[y][x] == '0' || visited[y][x]) return;

        visited[y][x] = true;

        dfs(grid, visited, y + 1, x);
        dfs(grid, visited, y - 1, x);
        dfs(grid, visited, y, x + 1);
        dfs(grid, visited, y, x - 1);
    }

    int numIslands(vector<vector<char>>& grid)
    {
        int islands = 0;
        vector<vector<bool>> visited(grid.size(), vector<bool>(grid[0].size(), false));

        for (int i = 0; i < grid.size(); i++)
        {
            for (int j = 0; j < grid[0].size(); j++)
            {
                if (grid[i][j] == '1' && !visited[i][j])
                {
                    islands++;
                    dfs(grid, visited, i, j);
                }
            }
        }

        return islands;
    }
};

int main()
{


    return 0;
}