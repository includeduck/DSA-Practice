#include <iostream>
using namespace std;

struct Edge
{
    int u, v, w;
};

int parent[100], rankArr[100];

int find(int x)
{
    if (parent[x] != x) parent[x] = find(parent[x]);
    return parent[x];
}

void unite(int x, int y)
{
    int px = find(x), py = find(y);
    if (px == py) return;
    if (rankArr[px] < rankArr[py]) parent[px] = py;
    else if (rankArr[px] > rankArr[py]) parent[py] = px;
    else
    {
        parent[py] = px;
        rankArr[px]++;
    }
}

void sortEdges(Edge *edges, int m)
{

    for (int i = 0; i < m - 1; i++)
    {
        for (int j = 0; j < m - 1 - i; j++)
        {
            if (edges[j].w > edges[j + 1].w)
            {
                Edge t = edges[j];
                edges[j] = edges[j + 1];
                edges[j + 1] = t;
            }
        }
    }
}

int main()
{
    int n = 9;
    Edge edges[10] =
    {
        {0, 1, 5}, {0, 2, 2}, {1, 3, 8}, {2, 3, 7}, {3, 4, 10}, {3, 5, 2}, {4, 6, 3}, {5, 7, 17}, {6, 8, 5}, {7, 8, 1}
    };
    int m = 10;

    for (int i = 0; i < n; i++)
    {
        parent[i] = i;
        rankArr[i] = 0;
    }

    sortEdges(edges, m);

    int total = 0;
    cout << "MST edges:\n";
    for (int i = 0; i < m; i++)
    {
        int u = edges[i].u, v = edges[i].v;
        if (find(u) != find(v))
        {
            unite(u, v);
            cout << char('A' + u) << "-" << char('A' + v) << " (" << edges[i].w << ")\n";
            total += edges[i].w;
        }
    }
    cout << "Total weight = " << total << "\n";
}
