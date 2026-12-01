#include <iostream>
#include <list>
using namespace std;

// Graph Class
class graph
{
private:

    int v;              // Number of vertices in the graph

    // Array of linked lists
    // Each index represents a vertex
    // Each linked list stores its adjacent vertices
    list<int>* l;

public:

    // CONSTRUCTOR
    // Initializes the graph with v vertices
    graph(int v)
    {
        this->v = v;

        // Create an array of linked lists
        l = new list<int>[v];
    }

    // ADD EDGE FUNCTION
    // Adds an undirected edge between vertices u and v
    void addedge(int u, int v)
    {
        // Add v to the adjacency list of u
        l[u].push_back(v); 

        // Add u to the adjacency list of v
        // This makes the graph undirected
        l[v].push_back(u);
    }

    // PRINT ADJACENCY LIST FUNCTION
    // Displays all vertices and their adjacent vertices
    void printadjlist()
    {
        // Traverse all vertices
        for (int i = 0; i < v; i++)
        {
            cout << i << " : ";

            // Traverse the adjacency list of vertex i
            for (int neigh : l[i]) 
        
            {
                cout << neigh << " ";
            }

            cout << endl;
        }
    }

    // DESTRUCTOR
    // Releases dynamically allocated memory
    ~graph()
    {
        delete[] l;
    }
};


// MAIN FUNCTION
int main()
{
    // Create a graph containing 5 vertices (0 to 4)
    graph g(4);

    // Add edges between vertices
    g.addedge(0, 1);

    g.addedge(1, 2);

    g.addedge(1, 3);

    g.addedge(2, 3);

    // Display the adjacency list
    cout << "Graph Adjacency List:" << endl;

    g.printadjlist();

    return 0;
}