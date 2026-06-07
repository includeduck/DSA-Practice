#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    vector<int> getDist(int start, vector<int> &edges)
    {
        int n = edges.size();
        vector<int> dist(n, -1);

        int curr = start;
        int d = 0;

        while (curr != -1 && dist[curr] == -1)
        {
            dist[curr] = d;
            d++;
            curr = edges[curr];
        }

        return dist;
    }

    int closestMeetingNode(vector<int> &edges, int node1, int node2)
    {
        vector<int> dist1 = getDist(node1, edges);
        vector<int> dist2 = getDist(node2, edges);

        int ans = -1;
        int best = INT_MAX;

        for (int i = 0; i < edges.size(); i++)
        {
            if (dist1[i] != -1 && dist2[i] != -1)
            {
                int worst = max(dist1[i], dist2[i]);
                if (worst < best)
                {
                    best = worst;
                    ans = i;
                }
            }
        }

        return ans;
    }
};

int main()
{

    return 0;
}