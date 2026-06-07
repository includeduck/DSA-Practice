#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    bool isBipartite(vector<vector<int>>& graph)
    {
        int n = graph.size();
        vector<char> color(n, 0);
        queue<int> q;

        for (int i = 0; i < n; i++)
        {
            if (color[i] != 0) continue;

            color[i] = 'W';
            q.push(i);

            while (!q.empty())
            {
                int curr = q.front(); q.pop();

                for (int N : graph[curr])
                {
                    if (color[N] == 0)
                    {
                        color[N] = (color[curr] == 'W') ? 'B' : 'W';
                        q.push(N);
                    }
                    else if (color[N] == color[curr])
                    {
                        return false;
                    }
                }
            }
        }
        return true;
    }
};

int main()
{


    return 0;
}