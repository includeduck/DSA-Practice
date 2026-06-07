#include <bits/stdc++.h>
using namespace std;

class depth_first_search
{
private:
    vector<vector<int>> adj;

public:
    depth_first_search(vector<vector<int>> AL) : adj(AL) {}

    vector<int> dfs(int start, int end)
    {
        vector<bool> visited(adj.size(), false);
        vector<int> parent(adj.size(), -1);  // keeps track of path
        stack<int> stk;

        stk.push(start);
        visited[start] = true;

        while (!stk.empty())
        {
            int curr = stk.top();
            stk.pop();

            //cout << curr << " ";

            if (curr == end)
            {
                vector<int> path;
                for (int v = end; v != -1; v = parent[v])
                {
                    path.push_back(v);
                }
                reverse(path.begin(), path.end());
                return path;
            }

            for (int N : adj[curr])
            {
                if (!visited[N])
                {
                    stk.push(N);
                    visited[N] = true;
                    parent[N] = curr;
                }
            }
        }

        return {};
    }
};

// int main()
// {
//     vector<vector<int>> AL =
//     {
//         {1, 2},     // 0
//         {0, 3},     // 1
//         {0, 3},     // 2
//         {1, 2}      // 3
//     };

//     depth_first_search dfs(AL);

//     cout << "DFS traversal: ";
//     vector<int> path = dfs.dfs(0, 3);

//     cout << "\nPath from 0 to 3: ";
//     if (!path.empty())
//     {
//         for (int v : path) cout << v << " ";
//     }
//     else
//     {
//         cout << "No path found";
//     }
// }