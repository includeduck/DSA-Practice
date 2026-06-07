#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<vector<int>> adj =
    {
        {0, 1},
        {1, 2},
        {2, 0},
        {0, 3},
        {3, 1},
        {3, 2}
    };
    
    // Kahn's algorithm
    int n = adj.size();
    vector<int> indegree(n, 0);
    vector<int> outdegree(n, 0);
    for (int i = 0; i < n; i++)
    {
        for (int neighbor : adj[i])
        {
            indegree[neighbor]++;
            outdegree[i]++;
        }
    }

    queue<int> q;
    for (int i = 0; i < n; i++)
    {
        if (indegree[i] == 0) q.push(i);
    }

    while (!q.empty())
    {
        int node = q.front(); q.pop();
        cout << node << " ";
        for (int neighbor : adj[node])
        {
            indegree[neighbor]--;
            if (indegree[neighbor] == 0) q.push(neighbor);
        }
    }

    return 0;
}