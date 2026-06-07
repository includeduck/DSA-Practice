#include <bits/stdc++.h>
using namespace std;

vector<int> getPath(vector<vector<int>>& adj, int start, int end)
{
	vector<int> path;
	vector<bool> visited(adj.size(), false);
	vector<int> parent(adj.size(), -1);
	queue<int> q;
	q.push(start);
	visited[start] = true;
	while (!q.empty())
	{
		int curr = q.front(); q.pop();
		if (curr == end)
		{
			for (int i = end; i != -1; i = parent[i])
			{
				path.push_back(i);
			}
			reverse(path.begin(), path.end());
		}
		
		for (int N : adj[curr])
		{
			if (!visited[N])
			{
				visited[N] = true;
				q.push(N);
				parent[N] = curr;
			}
		}
	}
	
	return path;
}

int main()
{
	vector<vector<int>> adj =
	{
		{1, 2}, {0, 2, 3}, {1, 3}, {0, 1, 2}
	};
	
	vector<int> path = getPath(adj, 0, 3);
	for (int num : path) cout << num << " ";
	
	return 0;
}