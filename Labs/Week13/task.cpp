
#include <iostream>
#include <list>
using namespace std;

class ListGraph
{
private:
    int vertices;
    list<pair<int, int>> *adj;

public:
    // Constructor
    ListGraph(int v)
    {
        vertices = v;
        adj = new list<pair<int, int>>[vertices];
    }

    // Destructor
    ~ListGraph()
    {
        delete[] adj;
    }

    // Add undirected weighted edge
    void addEdge(int u, int v, int weight)
    {
        adj[u].push_back({v, weight});
        adj[v].push_back({u, weight});
    }

    // BFS Traversal
    void BFS(int start)
    {
        bool visited[6] = {false};

        // Using list as a queue
        list<int> q;

        visited[start] = true;
        q.push_back(start);

        while (!q.empty())
        {
            int current = q.front();
            q.pop_front();

            cout << char('A' + current) << " ";

            for (auto neighbor : adj[current])
            {
                int next = neighbor.first;

                if (!visited[next])
                {
                    visited[next] = true;
                    q.push_back(next);
                }
            }
        }
    }

    // Recursive DFS helper function
    void DFSUtil(int current, bool visited[])
    {
        visited[current] = true;

        cout << char('A' + current) << " ";

        for (auto neighbor : adj[current])
        {
            int next = neighbor.first;

            if (!visited[next])
            {
                DFSUtil(next, visited);
            }
        }
    }

    // DFS Traversal
    void DFS(int start)
    {
        bool visited[6] = {false};

        DFSUtil(start, visited);
    }
};

int main()
{
    ListGraph graph(6);

    // Add weighted edges
    graph.addEdge(0, 1, 3); // A-B
    graph.addEdge(0, 3, 3); // A-D
    graph.addEdge(0, 5, 6); // A-F

    graph.addEdge(1, 3, 1); // B-D
    graph.addEdge(1, 4, 3); // B-E

    graph.addEdge(2, 4, 2); // C-E
    graph.addEdge(2, 5, 3); // C-F

    graph.addEdge(3, 4, 1); // D-E
    graph.addEdge(3, 5, 2); // D-F

    graph.addEdge(4, 5, 5); // E-F

    cout << "--- Graph Traversals ---" << endl;

    cout << "BFS Traversal starting from A: ";
    graph.BFS(0);

    cout << endl;

    cout << "DFS Traversal starting from A: ";
    graph.DFS(0);

    cout << endl;

    return 0;
}
