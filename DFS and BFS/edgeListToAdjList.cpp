#include <bits/stdc++.h>
#include "DFS.cpp"
using namespace std;

vector<vector<int>> edgeToAdj(vector<vector<int>>& edges, int n)
{
    vector<vector<int>> adj(n);
    for (auto& edge : edges)
    {
        int u = edge[0]; int v = edge[1];
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    return adj;
}

int main()
{
    vector<vector<int>> edgeList =
    {
        {0, 0},
        {0, 1},
        {1, 8},
        {8, 5},
        {4, 5}
    };

    vector<vector<int>> adj = edgeToAdj(edgeList, 9);
    depth_first_search obj(adj);

    for (int i = 0; i < adj.size(); i++)
    {
        cout << i << ": ";
        for (int j = 0; j < adj[i].size(); j++)
        {
            cout << adj[i][j] << " ";
        }
        cout << "\n";
    }

    vector<int> path = obj.dfs(0, 4);
    cout << "\nPath: ";
    for (int n : path)
    {
        cout << n << " ";
    }

    return 0;
}