#include <iostream>
#include <vector>
using namespace std;

void dfs(vector<vector<int>>& G, vector<vector<bool>>& visited, int x, int y, vector<pair<int,int>>& traversal)
{
    if (x < 0 || x >= G[0].size() || y < 0 || y >= G.size()) return;
    if (visited[y][x]) return;
    if (G[y][x] == -1) return;

    visited[y][x] = true;
    traversal.push_back({y, x});

    dfs(G, visited, x + 1, y, traversal);
    dfs(G, visited, x - 1, y, traversal);
    dfs(G, visited, x, y + 1, traversal);
    dfs(G, visited, x, y - 1, traversal);
}

int main()
{
    vector<vector<int>> GRID =
    {
        {0, 0, 0, 0, 0},
        {0, -1, -1, -1, 0},
        {0, 0, 7, -1, 0},
        {-1, 0, -1, -1, 0},
        {-1, 0, 0, 0, 0}
    };

    vector<vector<bool>> visited(GRID.size(), vector<bool>(GRID[0].size(), false));
    vector<pair<int,int>> traversal;

    dfs(GRID, visited, 0, 0, traversal);

    // Print traversal order
    cout << "DFS traversal order:\n";
    for (auto [row, col] : traversal)
    {
        cout << "(" << row << ", " << col << ")\n";
    }

    return 0;
}