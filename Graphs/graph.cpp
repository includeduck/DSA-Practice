#include <iostream>
using namespace std;

struct Node
{
    int val;
    Node* next;
    Node(int v) : val(v), next(nullptr) {}
};

class Graph
{
private:
    Node** adjList;
    int V;

public:
    Graph(int vertices) : V(vertices)
    {
        adjList = new Node*[V];
        for (int i = 0; i < V; i++) adjList[i] = nullptr;
    }

    ~Graph()
    {
        for (int i = 0; i < V; i++)
        {
            Node* temp = adjList[i];
            while (temp)
            {
                Node* del = temp;
                temp = temp->next;
                delete del;
            }
        }
        delete[] adjList;
    }

    void addEdge(int u, int v)
    {
        Node* node = new Node(v);
        node->next = adjList[u];
        adjList[u] = node;

        node = new Node(u);
        node->next = adjList[v];
        adjList[v] = node;
    }

    void print() const
    {
        for (int i = 0; i < V; i++)
        {
            cout << i << " -> ";
            Node* temp = adjList[i];
            while (temp)
            {
                cout << temp->val << " ";
                temp = temp->next;
            }
            cout << endl;
        }
    }
};

int main()
{
    Graph g(5);

    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 2);
    g.addEdge(2, 3);
    g.addEdge(3, 4);

    g.print();

    return 0;
}