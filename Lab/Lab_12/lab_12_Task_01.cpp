
#include <iostream>
#include <list>
using namespace std;

class ListGraph {
public:
    int V;
    list<int> adj[100];

    ListGraph(int vertices) {
        V = vertices;
    }

    void addEdge(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    // BFS using list as queue
    void BFS(int start) {
        bool visited[100] = {false};
        list<int> q;

        visited[start] = true;
        q.push_back(start);

        while (!q.empty()) {
            int current = q.front();
            q.pop_front();

            cout << current << " ";

            for (int next : adj[current]) {
                if (!visited[next]) {
                    visited[next] = true;
                    q.push_back(next);
                }
            }
        }
    }

    // Recursive DFS
    void DFSUtil(int current, bool visited[]) {
        visited[current] = true;
        cout << current << " ";

        for (int next : adj[current]) {
            if (!visited[next]) {
                DFSUtil(next, visited);
            }
        }
    }

    void DFS(int start) {
        bool visited[100] = {false};
        DFSUtil(start, visited);
    }
};

int main() {
    int vertices, edges, u, v, start;

    cout << "Enter number of vertices: ";
    cin >> vertices;

    if (vertices < 1 || vertices > 100) {
        cout << "Invalid number of vertices!";
        return 0;
    }

    ListGraph graph(vertices);

    cout << "Enter number of edges: ";
    cin >> edges;

    cout << "Enter edges (Example: 0 1):\n";

    for (int i = 0; i < edges; i++) {
        cin >> u >> v;

        if (u < 0 || u >= vertices ||
            v < 0 || v >= vertices) {
            cout << "Invalid edge!";
            return 0;
        }

        graph.addEdge(u, v);
    }

    cout << "Enter starting vertex: ";
    cin >> start;

    if (start < 0 || start >= vertices) {
        cout << "Invalid starting vertex!";
        return 0;
    }

    cout << "\nBFS Traversal: ";
    graph.BFS(start);

    cout << "\nDFS Traversal: ";
    graph.DFS(start);

    return 0;
}
