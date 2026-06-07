#include <iostream>
using namespace std;

/// @brief Node structure for adjacency list
struct Node
{
    int val;
    Node* next;
    Node(int v = 0) : val(v), next(nullptr) {}
};

/// @brief Graph class using adjacency list representation
#include <iostream>
#include <queue>
#include <stack>
using namespace std;

struct Node {
    int val;
    Node* next;
    Node(int value) : val(value), next(nullptr) {}
};

class Graph
{
private:
    int V;
    Node** adj;
    bool directed;

    void dfsUtil(int v, bool visited[])
    {
        visited[v] = true;
        cout << v << " ";

        Node* temp = adj[v];
        while (temp)
        {
            if (!visited[temp->val]) 
                dfsUtil(temp->val, visited);
            temp = temp->next;
        }
    }

public:
    Graph(int vertices, bool isDirected = false) : directed(isDirected)
    {
        V = vertices;
        adj = new Node*[V];
        for (int i = 0; i < V; i++)
            adj[i] = nullptr;
    }

    void addEdge(int u, int v)
    {
        Node* newNode = new Node(v);
        newNode->next = adj[u];
        adj[u] = newNode;

        if (!directed)
        {
            newNode = new Node(u);
            newNode->next = adj[v];
            adj[v] = newNode;
        }
    }

    void printGraph()
    {
        for (int i = 0; i < V; i++)
        {
            cout << i << ": ";
            Node* temp = adj[i];
            while (temp)
            {
                cout << temp->val;
                if (temp->next) cout << " -> ";
                temp = temp->next;
            }
            cout << " -> nullptr" << endl;
        }
    }

    void dfs(int start)
    {
        bool* visited = new bool[V]();
        dfsUtil(start, visited);
        delete[] visited;
        cout << endl;
    }

    void dfsIterative(int start)
    {
        bool* visited = new bool[V]();
        stack<int> st;
        st.push(start);
        visited[start] = true;

        while (!st.empty())
        {
            int current = st.top();
            st.pop();
            cout << current << " ";

            Node* temp = adj[current];
            while (temp)
            {
                if (!visited[temp->val])
                {
                    visited[temp->val] = true;
                    st.push(temp->val);
                }
                temp = temp->next;
            }
        }
        delete[] visited;
        cout << endl;
    }

    void bfs(int start)
    {
        bool* visited = new bool[V]();
        queue<int> q;
        q.push(start);
        visited[start] = true;

        while (!q.empty())
        {
            int current = q.front();
            q.pop();
            cout << current << " ";

            Node* temp = adj[current];
            while (temp)
            {
                if (!visited[temp->val])
                {
                    visited[temp->val] = true;
                    q.push(temp->val);
                }
                temp = temp->next;
            }
        }
        delete[] visited;
        cout << endl;
    }

    bool hasCycleUtil(int v, bool visited[], bool recStack[])
    {
        if (!visited[v])
        {
            visited[v] = true;
            recStack[v] = true;

            Node* temp = adj[v];
            while (temp)
            {
                if (!visited[temp->val] && hasCycleUtil(temp->val, visited, recStack))
                    return true;
                else if (recStack[temp->val])
                    return true;
                temp = temp->next;
            }
        }
        recStack[v] = false;
        return false;
    }

    bool hasCycle()
    {
        if (!directed) 
        {
            cout << "Cycle detection for undirected graphs not implemented" << endl;
            return false;
        }

        bool* visited = new bool[V]();
        bool* recStack = new bool[V]();
        
        for (int i = 0; i < V; i++)
            if (hasCycleUtil(i, visited, recStack))
            {
                delete[] visited;
                delete[] recStack;
                return true;
            }

        delete[] visited;
        delete[] recStack;
        return false;
    }

    void topologicalSortUtil(int v, bool visited[], stack<int>& st)
    {
        visited[v] = true;

        Node* temp = adj[v];
        while (temp)
        {
            if (!visited[temp->val])
                topologicalSortUtil(temp->val, visited, st);
            temp = temp->next;
        }
        st.push(v);
    }

    void topologicalSort()
    {
        if (!directed)
        {
            cout << "Topological sort only works for directed graphs" << endl;
            return;
        }

        if (hasCycle())
        {
            cout << "Graph has cycle, topological sort not possible" << endl;
            return;
        }

        stack<int> st;
        bool* visited = new bool[V]();

        for (int i = 0; i < V; i++)
            if (!visited[i])
                topologicalSortUtil(i, visited, st);

        while (!st.empty())
        {
            cout << st.top() << " ";
            st.pop();
        }
        cout << endl;
        delete[] visited;
    }

    int getVertexCount() { return V; }
    
    bool isDirected() { return directed; }

    ~Graph()
    {
        for (int i = 0; i < V; i++)
        {
            Node* temp = adj[i];
            while (temp)
            {
                Node* toDelete = temp;
                temp = temp->next;
                delete toDelete;
            }
        }
        delete[] adj;
    }
};

int main()
{
    Graph g1(3, true);

    g1.addEdge(0, 1);
    g1.addEdge(1, 2);
    g1.addEdge(2, 0);

    cout << "Directed Graph:" << endl;
    g1.printGraph();

    Graph g2(3, false);
    g2.addEdge(0, 1);
    g2.addEdge(1, 2);
    g2.addEdge(2, 0);

    cout << "Undirected Graph:" << endl;
    g2.printGraph();
    cout << "DFS traversal from node 0 to 2 in undirected graph:" << endl;
    g2.dfs(0);

    return 0;
}