#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    static void dfs(int i, int j, vector<vector<int>>& heights, vector<vector<bool>>& visited)
    {
        int m = heights.size();
        int n = heights[0].size();
        visited[i][j] = true;

        int dirs[4][2] = {{1,0},{-1,0},{0,1},{0,-1}};
        for (auto& d : dirs)
        {
            int ni = i + d[0], nj = j + d[1];
            if (ni >= 0 && nj >= 0 && ni < m && nj < n && !visited[ni][nj] && heights[ni][nj] >= heights[i][j])
            {
                dfs(ni, nj, heights, visited);
            }
        }
    }

    static vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights)
    {
        int m = heights.size();
        int n = heights[0].size();
        vector<vector<int>> result;
        vector<vector<bool>> pacific(m, vector<bool>(n, false));
        vector<vector<bool>> atlantic(m, vector<bool>(n, false));

        for (int i = 0; i < m; i++) dfs(i, 0, heights, pacific);
        for (int j = 0; j < n; j++) dfs(0, j, heights, pacific);
        for (int i = 0; i < m; i++) dfs(i, n - 1, heights, atlantic);
        for (int j = 0; j < n; j++) dfs(m - 1, j, heights, atlantic);

        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (pacific[i][j] && atlantic[i][j]) result.emplace_back(i, j);
            }
        }

        return result;
    }
};

int main()
{
    vector<vector<int>> heights =
    {
        {1, 2, 2, 3, 5},
        {3, 2, 3, 4, 4},
        {2, 4, 5, 3, 1},
        {6, 7, 1, 4, 5},
        {5, 1, 1, 2, 4}
    };

    vector<vector<int>> result = Solution::pacificAtlantic(heights);

    for (auto IT = result.begin(); IT < result.end(); IT++)
    {
        for (auto& i : *IT)
        {
            cout << i << " ";
        }
        cout << "\n";
    }

    return 0;
}