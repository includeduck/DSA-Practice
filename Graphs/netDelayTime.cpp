#include <bits/stdc++.h>
using namespace std;

class Solution
{
    const int INF = INT_MAX;
    
public:
    int networkDelayTime(vector<vector<int>> &times, int n, int k)
    {
        vector<int> dist(n + 1, INF);

        vector<vector<pair<int, int>>> adj(n + 1);
        for (auto &edge : times)
        {
            int u = edge[0], v = edge[1], w = edge[2];
            adj[u].emplace_back(v, w);
        }

        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        pq.emplace(0, k);
        dist[k] = 0;

        while (!pq.empty())
        {
            auto [d, node] = pq.top();
            pq.pop();

            if (d > dist[node]) continue;

            for (auto [N, weight] : adj[node])
            {
                if (dist[node] + weight < dist[N])
                {
                    dist[N] = dist[node] + weight;
                    pq.emplace(dist[N], N);
                }
            }
        }

        int maxTime = 0;
        for (int i = 1; i <= n; i++)
        {
            if (dist[i] == INF) return -1;
            maxTime = max(maxTime, dist[i]);
        }

        return maxTime;
    }
};

int main()
{
    Solution s;
    vector<vector<int>> T =
    {
        {2, 1, 1},
        {2, 3, 1},
        {3, 4, 1}
    };

    int n = 4;
    int k = 2;

    cout << s.networkDelayTime(T, n, k);

    return 0;
}