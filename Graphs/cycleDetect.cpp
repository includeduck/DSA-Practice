#include <iostream>
#include <stack>
using namespace std;

bool hasCycle(int** adj, int rows, int cols)
{
    bool* visited = new bool[rows]();
    stack<pair<int, int>> stk;

    for (int start = 0; start < rows; start++)
    {
        if (visited[start]) continue;

        stk.push({start, -1});
        while (!stk.empty())
        {
            const auto [node, parent] = stk.top();
            stk.pop();

            if (!visited[node]) visited[node] = true;

            for (int j = 0; j < cols; j++)
            {
                int neighbor = adj[node][j];
                if (neighbor == -1) continue;

                if (!visited[neighbor])
                {
                    stk.push({neighbor, node});
                }
                else if (neighbor != parent)
                {
                    delete[] visited;
                    return true;
                }
            }
        }
    }

    delete[] visited;
    return false;
}

int** createAdjList(int rows, int cols)
{
    int** adj = new int*[rows];
    for (int i = 0; i < rows; i++)
    {
        adj[i] = new int[cols];
        for (int j = 0; j < cols; j++) adj[i][j] = -1;
    }

    for (int i = 0; i < rows; i++)
    {
        int edges;
        cout << "Enter number of nodes connected to " << i << ": ";
        cin >> edges;
        for (int j = 0; j < edges && j < cols; j++)
        {
            cout << "  -> Node " << i << " connects to: ";
            cin >> adj[i][j];
        }
    }

    return adj;
}

void print(int** arr, int rows, int cols)
{
    for (int i = 0; i < rows; i++)
    {
        cout << i << " -> [";
        for (int j = 0; j < cols; j++)
        {
            if (arr[i][j] != -1)
                cout << arr[i][j] << (j < cols - 1 ? ", " : "");
        }
        cout << "]\n";
    }
}

int main()
{
    int rows = 5;
    int cols = 3;

    int** adj = createAdjList(rows, cols);
    print(adj, rows, cols);

    if (hasCycle(adj, rows, cols))
        cout << "\nCycle detected!\n";
    else
        cout << "\nNo cycle detected.\n";

    return 0;
}