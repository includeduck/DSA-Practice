#include <iostream>
using namespace std;

char name(int x) { return char('A' + x); }

struct Edge
{
    int node;
    int weight;
};

struct Graph
{
    Edge **adj;
    int *adj_sizes;
    int n;
};

struct HeapData
{
    int distance;
    int node;
};

struct Heap
{
    HeapData *data;
    int size;
    int capacity;
};

Heap *create_heap(int capacity)
{
    Heap *heap = new Heap;
    heap->data = new HeapData[capacity];
    heap->size = 0;
    heap->capacity = capacity;
    return heap;
}

void destroy_heap(Heap *heap)
{
    delete[] heap->data;
    delete heap;
}

void heap_swap(HeapData*a, HeapData* b)
{
    HeapData temp = *a;
    *a = *b;
    *b = temp;
}

void heap_push(Heap *heap, int distance, int node)
{
    if (heap->size >= heap->capacity)
        return;

    int i = heap->size;
    heap->data[i].distance = distance;
    heap->data[i].node = node;
    heap->size++;

    while (i > 0)
    {
        int parent = (i - 1) / 2;
        if (heap->data[parent].distance <= heap->data[i].distance)
            break;
        heap_swap(&heap->data[parent], &heap->data[i]);
        i = parent;
    }
}

HeapData heap_pop(Heap *heap)
{
    if (heap->size == 0)
        return {-1, -1};

    HeapData result = heap->data[0];
    heap->size--;

    if (heap->size > 0)
    {
        heap->data[0] = heap->data[heap->size];

        int i = 0;
        while (true)
        {
            int left = 2 * i + 1;
            int right = 2 * i + 2;
            int smallest = i;

            if (left < heap->size && heap->data[left].distance < heap->data[smallest].distance)
                smallest = left;
            if (right < heap->size && heap->data[right].distance < heap->data[smallest].distance)
                smallest = right;

            if (smallest == i)
                break;

            heap_swap(&heap->data[i], &heap->data[smallest]);
            i = smallest;
        }
    }

    return result;
}

bool heap_empty(Heap *heap)
{
    return heap->size == 0;
}

Graph *create_graph(int n)
{
    Graph *graph = new Graph;
    graph->n = n;
    graph->adj = new Edge *[n];
    graph->adj_sizes = new int[n];

    for (int i = 0; i < n; i++)
    {
        graph->adj_sizes[i] = 0;
        graph->adj[i] = nullptr;
    }

    return graph;
}

void destroy_graph(Graph *graph)
{
    for (int i = 0; i < graph->n; i++)
    {
        delete[] graph->adj[i];
    }
    delete[] graph->adj;
    delete[] graph->adj_sizes;
    delete graph;
}

void add_edge(Graph *graph, char a, char b, int w)
{
    int u = a - 'A';
    int v = b - 'A';

    int new_size_u = graph->adj_sizes[u] + 1;
    Edge *new_adj_u = new Edge[new_size_u];
    for (int i = 0; i < graph->adj_sizes[u]; i++)
    {
        new_adj_u[i] = graph->adj[u][i];
    }
    new_adj_u[graph->adj_sizes[u]] = {v, w};
    delete[] graph->adj[u];
    graph->adj[u] = new_adj_u;
    graph->adj_sizes[u] = new_size_u;

    int new_size_v = graph->adj_sizes[v] + 1;
    Edge *new_adj_v = new Edge[new_size_v];
    for (int i = 0; i < graph->adj_sizes[v]; i++)
    {
        new_adj_v[i] = graph->adj[v][i];
    }
    new_adj_v[graph->adj_sizes[v]] = {u, w};
    delete[] graph->adj[v];
    graph->adj[v] = new_adj_v;
    graph->adj_sizes[v] = new_size_v;
}

int *dijkstra(int n, Graph *graph, int src)
{
    const int INF = 1000000000;
    int *dist = new int[n];
    for (int i = 0; i < n; i++)
    {
        dist[i] = INF;
    }
    dist[src] = 0;

    Heap *pq = create_heap(n * n);

    heap_push(pq, 0, src);

    while (!heap_empty(pq))
    {
        HeapData item = heap_pop(pq);
        int d = item.distance;
        int u = item.node;

        if (d != dist[u])
            continue;

        for (int i = 0; i < graph->adj_sizes[u]; i++)
        {
            int v = graph->adj[u][i].node;
            int w = graph->adj[u][i].weight;

            if (dist[u] + w < dist[v])
            {
                dist[v] = dist[u] + w;
                heap_push(pq, dist[v], v);
            }
        }
    }

    destroy_heap(pq);
    return dist;
}

int main()
{
    int n = 9;
    Graph *graph = create_graph(n);

    add_edge(graph, 'A', 'B', 5);
    add_edge(graph, 'A', 'C', 2);
    add_edge(graph, 'B', 'D', 8);
    add_edge(graph, 'C', 'D', 7);
    add_edge(graph, 'D', 'E', 10);
    add_edge(graph, 'D', 'F', 2);
    add_edge(graph, 'E', 'G', 3);
    add_edge(graph, 'F', 'H', 17);
    add_edge(graph, 'G', 'I', 5);
    add_edge(graph, 'H', 'I', 1);

    int src = 'A' - 'A';
    int *dist = dijkstra(n, graph, src);

    for (int i = 0; i < n; i++)
    {
        cout << "Distance from A to " << name(i) << " = " << dist[i] << "\n";
    }

    delete[] dist;
    destroy_graph(graph);
    return 0;
}