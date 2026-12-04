// name: fakhar alam 
// sap: 72431

#include <iostream>
#include <list>
using namespace std;

class graph
{
private:
    int vtc;
    list<char> *l;

public:
    graph(int vtc)
    {
        this->vtc = vtc;
        l = new list<char>[vtc];
    }

    void addedge(char v1, char v2)
    {
        l[v1 - 'A'].push_back(v2);
        l[v2 - 'A'].push_back(v1);
    }

    void printadjlist()
    {
        for (int i = 0; i < vtc; i++)
        {
            cout << char('A' + i) << " :";
            
            for (char neigh : l[i])
            {
                cout << neigh << " ";
            }

            cout << endl;
        }
    }
};

int main()
{
    graph g(6);

    g.addedge('A', 'B');
    g.addedge('A', 'D');
    g.addedge('A', 'F');

    g.addedge('B','D');
    g.addedge('B','E');
    
    g.addedge('D','E');
    g.addedge('D','F');
    
    
    g.addedge('C','F');
    g.addedge('C','E');
    
    g.addedge('E','F');
    




    

    cout << "Graph Adjacency List:" << endl;

    g.printadjlist();

    return 0;
}