#include <bits/stdc++.h>
using namespace std;

struct Edge
{
    int u, v, w;
};

struct DisjointSet
{
    vector<int> parent, rank;

    DisjointSet(int n) : parent(n), rank(n, 0)
    {
        for (int i = 0; i < n; i++) parent[i] = i;
    }

    int find(int x)
    {
        if (parent[x] != x) parent[x] = find(parent[x]);
        return parent[x];
    }

    void unite(int x, int y)
    {
        int px = find(x), py = find(y);
        if (px == py) return;
        if (rank[px] < rank[py]) parent[px] = py;
        else if (rank[px] > rank[py]) parent[py] = px;
        else
        {
            parent[py] = px;
            rank[px]++;
        }
    }
};

int main()
{
    vector<Edge> edges =
    {
        {0, 1, 5}, {0, 2, 2}, {1, 3, 8}, {2, 3, 7}, {3, 4, 10}, {3, 5, 2}, {4, 6, 3}, {5, 7, 17}, {6, 8, 5}, {7, 8, 1}
    };
    int n = 9;

    sort(edges.begin(), edges.end(), [](Edge a, Edge b) { return a.w < b.w; });

    DisjointSet ds(n);
    vector<Edge> mst;
    int total = 0;

    for (auto e : edges)
    {
        if (ds.find(e.u) != ds.find(e.v))
        {
            ds.unite(e.u, e.v);
            mst.push_back(e);
            total += e.w;
        }
    }

    cout << "MST edges:\n";
    for (auto e : mst)
    {
        cout << char('A' + e.u) << "-" << char('A' + e.v) << " (" << e.w << ")\n";
    }
    cout << "Total weight = " << total << "\n";
}