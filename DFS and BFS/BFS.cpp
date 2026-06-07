#include <bits/stdc++.h>
using namespace std;

class breadth_first_search
{
private:
    vector<vector<int>> adj;

    vector<int> buildPath(int start, int end, const vector<int> &parent)
    {
        vector<int> path;
        for (int at = end; at != -1; at = parent[at])
        {
            path.push_back(at);
        }
        reverse(path.begin(), path.end());
        return path;
    }

public:
    breadth_first_search(vector<vector<int>> ADJ) : adj(ADJ) {}

    vector<int> bfs(int start, int end)
    {
        if (start == end) return {start};

        vector<bool> visited(adj.size(), false);
        vector<int> parent(adj.size(), -1);
        queue<int> q;

        visited[start] = true;
        q.push(start);

        while (!q.empty())
        {
            int curr = q.front();
            q.pop();

            for (int N : adj[curr])
            {
                if (!visited[N])
                {
                    visited[N] = true;
                    parent[N] = curr;
                    q.push(N);

                    if (N == end) return buildPath(start, end, parent);
                }
            }
        }

        return {};
    }
};

template <typename T> ostream& operator<<(ostream& os, const vector<T>& arr)
{
    os << "[";
    for (size_t i = 0; i < arr.size(); i++)
    {
        os << arr[i];
        if (i + 1 < arr.size()) os << ", ";
    }
    os << "]";
    return os;
}

int main()
{
    vector<vector<int>> AL =
    {
        {2, 1},
        {2, 1, 3},
        {1, 0},
        {0}
    };

    breadth_first_search obj(AL);

    vector<int> path = obj.bfs(0, 3);

    if (!path.empty()) cout << path;
    else cout << "\nDid not reach!";

    return 0;
}
