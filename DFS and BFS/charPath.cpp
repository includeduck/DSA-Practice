#include <bits/stdc++.h>
using namespace std;

vector<char> getPath(map<char, vector<char>> &adj, char start, char end)
{
    map<char, char> parent;
    map<char, bool> visited;
    queue<char> q;

    q.push(start);
    visited[start] = true;
    parent[start] = '\0';

    while (!q.empty())
    {
        char node = q.front();
        q.pop();

        if (node == end)
            break;

        for (char neighbor : adj[node])
        {
            if (!visited[neighbor])
            {
                visited[neighbor] = true;
                parent[neighbor] = node;
                q.push(neighbor);
            }
        }
    }

    vector<char> path;
    if (!visited[end])
        return path;

    for (char at = end; at != '\0'; at = parent[at])
    {
        path.push_back(at);
    }
    reverse(path.begin(), path.end());
    return path;
}

int main()
{
    map<char, vector<char>> adj =
        {
            {'A', {'B', 'C', 'D', 'F'}},
            {'B', {'A', 'C', 'E', 'G'}},
            {'C', {'A', 'B', 'D', 'E', 'F'}},
            {'D', {'A', 'C', 'F', 'H'}},
            {'E', {'B', 'C', 'G', 'I'}},
            {'F', {'A', 'C', 'D', 'H', 'J'}},
            {'G', {'B', 'E', 'I', 'K'}},
            {'H', {'D', 'F', 'J', 'L'}},
            {'I', {'E', 'G', 'K', 'M'}},
            {'J', {'F', 'H', 'L', 'N'}},
            {'K', {'G', 'I', 'M', 'O'}},
            {'L', {'H', 'J', 'N', 'P'}},
            {'M', {'I', 'K', 'O'}},
            {'N', {'J', 'L', 'P'}},
            {'O', {'K', 'M', 'P'}},
            {'P', {'L', 'N', 'O'}}
        };

    char start = 'A';
    char end = 'P';
    vector<char> path = getPath(adj, start, end);
    if (!path.empty())
    {
        cout << "Path from " << start << " to " << end << ": ";
        for (char node : path)
        {
            cout << node << " ";
        }
        cout << endl;
    }
    else
    {
        cout << "No path found from " << start << " to " << end << endl;
    }

    return 0;
}