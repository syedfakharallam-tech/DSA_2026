#include <iostream>
#include <list>
using namespace std;
struct node
{
    char data;
    list<char> adj;
    node(char value)
    {
        data = value;
    }
};

class graph
{
private:
    list<node> vertices;

public:
    void addVertex(char value)
    {
        vertices.push_back(node(value));
    }

    void addEdge(char v1, char v2)
    {
        for (node &v : vertices)
        {
            if (v1 == v.data)
                v.adj.push_back(v2);
            if (v2 == v.data)
                v.adj.push_back(v1);
        }
    }

    void display()
    {
        for (auto &v : vertices)
        {
            cout << v.data << " : ";
            for (char adj : v.adj)
            {
                cout << adj << " ";
            }
            cout << endl;
        }
    }
};

int main()
{
    graph g;

    // Add vertices
    g.addVertex('A');
    g.addVertex('B');
    g.addVertex('C');
    g.addVertex('D');
    g.addVertex('E');
    g.addVertex('F');

    // Add edges
    g.addEdge('A', 'B');
    g.addEdge('A', 'D');
    g.addEdge('A', 'F');

    g.addEdge('B', 'D');
    g.addEdge('B', 'E');

    g.addEdge('D', 'E');
    g.addEdge('D', 'F');

    g.addEdge('E', 'F');
    g.addEdge('E', 'C');

    g.addEdge('F', 'C');

    // Display graph
    cout << "Undirected Graph (Adjacency List):" << endl;
    g.display();

    return 0;
}
