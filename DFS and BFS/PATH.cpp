#include <bits/stdc++.h>
using namespace std;

vector<char> bfs(const vector<vector<int>>& adj, int start, int end)
{
    int n = adj.size();
    vector<bool> visited(n, false);
    vector<int> parent(n, -1);
    queue<int> q;
    
    q.push(start);
    visited[start] = true;

    while (!q.empty())
    {
        int curr = q.front();
        q.pop();

        for (int neighbor : adj[curr])
        {
            if (!visited[neighbor])
            {
                visited[neighbor] = true;
                parent[neighbor] = curr;
                q.push(neighbor);

                if (neighbor == end)
                {
                    vector<char> path;
                    for (int at = end; at != -1; at = parent[at])
                    {
                        path.push_back(at + 'A'); // Convert back to char
                    }
                    reverse(path.begin(), path.end());
                    return path;
                }
            }
        }
    }
    return {};
}

int main()
{
    int n, m;
    cin >> n >> m;
    
    if (n <= 0 || m < 0)
    {
        cout << "Invalid input" << endl;
        return 1;
    }

    vector<vector<int>> adj(n);
    for (int i = 0; i < m; i++)
    {
        char u, v;
        cin >> u >> v;
        // Convert chars to 0-based indices
        int u_idx = u - 'A';
        int v_idx = v - 'A';
        
        if (u_idx < 0 || u_idx >= n || v_idx < 0 || v_idx >= n)
        {
            cout << "Invalid vertex" << endl;
            return 1;
        }

        adj[u_idx].push_back(v_idx);
        adj[v_idx].push_back(u_idx); // Undirected graph
    }

    char start, end;
    cin >> start >> end;
    int start_idx = start - 'A';
    int end_idx = end - 'A';

    if (start_idx < 0 || start_idx >= n || end_idx < 0 || end_idx >= n)
    {
        cout << "Invalid start/end vertices" << endl;
        return 1;
    }

    vector<char> path = bfs(adj, start_idx, end_idx);
    if (!path.empty())
    {
        for (char node : path)
        {
            cout << node << " ";
        }
        cout << endl;
    }
    else
    {
        cout << "No path found" << endl;
    }

    return 0;
}