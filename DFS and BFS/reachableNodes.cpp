#include <bits/stdc++.h>
using namespace std;

void dfs(vector<vector<int>>& adj, int start, vector<bool>& visited)
{
    stack<int> stk;
    stk.push(start);
    visited[start] = true;

    while (!stk.empty())
    {
        int curr = stk.top(); stk.pop();
        cout << curr << "->";

        for (auto& N : adj[curr])
        {
            if (!visited[N])
            {
                stk.push(N);
                visited[N] = true;
            }
        }
    }
}

int main()
{
    vector<vector<int>> adj =
    {
        {1, 2},        // 0 → 1, 2
        {0, 3, 4},     // 1 → 0, 3, 4
        {0, 5},        // 2 → 0, 5
        {1, 6},        // 3 → 1, 6
        {1, 7, 8},     // 4 → 1, 7, 8
        {2, 9},        // 5 → 2, 9
        {3},           // 6 → 3
        {4, 10},       // 7 → 4, 10
        {4, 11},       // 8 → 4, 11
        {5},           // 9 → 5
        {7, 12},       // 10 → 7, 12
        {8},           // 11 → 8
        {10, 13},      // 12 → 10, 13
        {12, 14},      // 13 → 12, 14
        {13},          // 14 → 13
        {},            // 15 → isolated node (no edges)
        {17},          // 16 → 17
        {16, 18},      // 17 → 16, 18
        {17, 19},      // 18 → 17, 19
        {18}           // 19 → 18
    };

    vector<bool> visited(adj.size(), false);

    for (int i = 0; i < adj.size(); i++)
    {
        if (!visited[i])
        {
            cout << "Component starting at " << i << ": ";
            dfs(adj, i, visited);
            cout << "NULL\n";
        }
    }

    return 0;
}