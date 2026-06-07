#include <bits/stdc++.h>
using namespace std;

vector<int> bfs(vector<vector<int>>& adj, int src, int des)
{
    if (adj.empty()) return {};
    int n = adj.size();
    if (src < 0 || src >= n || des < 0 || des >= n) return {};
    if (src == des) return {src};

    vector<int> path;
    vector<int> parent(n, -1);
    vector<bool> visited(n, false);
    queue<int> q;

    q.push(src);
    visited[src] = true;

    while (!q.empty())
    {
        int curr = q.front(); q.pop();

        for (int N : adj[curr])
        {
            if (N < 0 || N >= n || visited[N]) continue;

            q.push(N);
            visited[N] = true;
            parent[N] = curr;

            if (N == des)
            {
                for (int i = des; i != -1; i = parent[i]) path.push_back(i);
                reverse(path.begin(), path.end());
                return path;
            }
        }
    }

    return {};
}

int main()
{
    vector<vector<int>> A =
    {
        {1, 2, 3},
        {0, 4, 5},
        {0, 6},
        {0},
        {1},
        {1, 6},
        {2, 5},
    };

    vector<int> path = bfs(A, 0, 6);

    for (int n : path) cout << n << " ";

    return 0;
}