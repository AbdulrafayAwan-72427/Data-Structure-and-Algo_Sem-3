#include <iostream>
#include <vector>
#include <queue>

using namespace std;

// Function to print the Graph Structure (Adjacency List)
void displayGraph(const vector<vector<int>>& adj, int V) {
    cout << "\n--- Graph Representation (Adjacency List) ---\n";
    for (int i = 0; i < V; i++) {
        cout << "Vertex " << i << " -> ";
        for (int neighbor : adj[i]) {
            cout << neighbor << " ";
        }
        cout << endl;
    }
}

// Function to show the working of the Graph using BFS Traversal
void bfsTraversal(const vector<vector<int>>& adj, int V, int startNode) {
    vector<bool> visited(V, false);
    queue<int> q;

    // Start from the given node
    visited[startNode] = true;
    q.push(startNode);

    cout << "\n--- Working of Graph (BFS Traversal) ---\n";
    cout << "Visiting order: ";

    while (!q.empty()) {
        int current = q.front();
        q.pop();
        cout << current << " ";

        // Check all connected neighbors
        for (int neighbor : adj[current]) {
            if (!visited[neighbor]) {
                visited[neighbor] = true;
                q.push(neighbor);
            }
        }
    }
    cout << endl;
}

int main() {
    int V, E;

    cout << "Enter number of vertices (e.g., 4): ";
    cin >> V;

    cout << "Enter number of edges (e.g., 3): ";
    cin >> E;

    // Create an Adjacency List of size V
    vector<vector<int>> adj(V);

    cout << "Enter " << E << " edges (format: u v, using 0 to " << V - 1 << "):\n";
    for (int i = 0; i < E; i++) {
        int u, v;
        cin >> u >> v;

        // Add edge for an Undirected Graph
        adj[u].push_back(v);
        adj[v].push_back(u); 
    }

    // 1. Show how the graph is stored
    displayGraph(adj, V);

    // 2. Show how the graph traverses/works
    int startNode;
    cout << "\nEnter starting vertex for traversal (0 to " << V - 1 << "): ";
    cin >> startNode;

    bfsTraversal(adj, V, startNode);

    return 0;
}
