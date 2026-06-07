#include <bits/stdc++.h>
using namespace std;

vector<vector<pair<int,int>>> gridToAdjList(const vector<vector<int>>& grid)
{
    int rows = grid.size();
    int cols = grid[0].size();

    int totalNodes = rows * cols;
    vector<vector<pair<int,int>>> adj(totalNodes);

    vector<pair<int, int>> directions = {{-1,0}, {1,0}, {0,-1}, {0,1}};

    for (int r = 0; r < rows; r++)
	{
        for (int c = 0; c < cols; c++)
		{
            int nodeId = r * cols + c;

            for (auto [dr, dc] : directions)
			{
                int nr = r + dr, nc = c + dc;

                if (nr >= 0 && nr < rows && nc >= 0 && nc < cols)
				{
                    int neighborId = nr * cols + nc;
                    int weight = grid[nr][nc];
                    adj[nodeId].push_back({neighborId, weight});
                }
            }
        }
    }

    return adj;
}

int main()
{
    vector<vector<int>> grid =
	{
        {0, 1, 2},
        {3, 4, 5},
        {6, 7, 8},
        {9, 10, 11},
        {12, 13, 14}
    };


    auto adj = gridToAdjList(grid);
    for (int i = 0; i < adj.size(); i++)
	{
        cout << i << ": ";
        for (auto [nb, w] : adj[i])
		{
            cout << nb << " ";
        }
        cout << "\n";
    }
}
