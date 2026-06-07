#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites)
    {
        if (numCourses == 0) return true;
        if (prerequisites.empty()) return true;

        vector<vector<int>> adj(numCourses);
        vector<int> indegree(numCourses, 0);

        for (auto& edge : prerequisites)
        {
            int u = edge[1];
            int v = edge[0];
            adj[u].push_back(v);
            indegree[v]++;
        }

        queue<int> q;
        for (int i = 0; i < numCourses; i++)
        {
            if (indegree[i] == 0) q.push(i);
        }

        int visitedCount = 0;

        while (!q.empty())
        {
            int course = q.front(); q.pop();
            visitedCount++;

            for (int next : adj[course])
            {
                indegree[next]--;
                if (indegree[next] == 0) q.push(next);
            }
        }

        return visitedCount == numCourses;
    }
};

int main()
{
    Solution s;
    vector<vector<int>> prerequisites =
    {
        {1, 2},
        {2, 3},
        {3, 4},
        {4, 5},
        {5, 6},
        {6, 7},
        {7, 8},
    };

    cout << s.canFinish(8, prerequisites);

    return 0;
}