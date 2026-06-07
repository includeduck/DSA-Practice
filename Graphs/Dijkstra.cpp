#include <bits/stdc++.h>
using namespace std;

char name(int x) { return char('A' + x); }

vector<int> dijkstra(int n, vector<vector<pair<int, int>>> &adj, int src)
{
    const int INF = 1e9;
    vector<int> dist(n, INF);
    dist[src] = 0;
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;

    pq.push({0, src});

    while (!pq.empty())
    {
        auto [d, u] = pq.top(); // u = current node; d = distance from src to u
        pq.pop();

        if (d != dist[u]) continue; // if distance is not updated

        for (auto& [v, w] : adj[u]) // for all adjacent nodes
        {
            if (dist[u] + w < dist[v])
            {
                dist[v] = dist[u] + w;
                pq.push({dist[v], v}); // update distance and push to pq
            }
        }
    }

    return dist;
}

int main()
{
    int n = 9;
    vector<vector<pair<int, int>>> adj(n);

    auto add_edge = [&](char a, char b, int w)
    {
        int u = a - 'A';
        int v = b - 'A';
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    };

    add_edge('A', 'B', 5);
    add_edge('A', 'C', 2);
    add_edge('B', 'D', 8);
    add_edge('C', 'D', 7);
    add_edge('D', 'E', 10);
    add_edge('D', 'F', 2);
    add_edge('E', 'G', 3);
    add_edge('F', 'H', 17);
    add_edge('G', 'I', 5);
    add_edge('H', 'I', 1);

    int src = 'A' - 'A';
    vector<int> dist = dijkstra(n, adj, src);

    for (int i = 0; i < n; i++)
    {
        cout << "Distance from A to " << name(i) << " = " << dist[i] << "\n";
    }

    return 0;
}