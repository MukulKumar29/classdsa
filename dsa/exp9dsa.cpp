
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

// BFS Traversal
void BFS(int start, vector<int> adj[], int n) {
    vector<bool> visited(n, false);
    queue<int> q;

    visited[start] = true;
    q.push(start);

    cout << "BFS Traversal: ";

    while (!q.empty()) {
        int node = q.front();
        q.pop();

        cout << node << " ";

        for (int i = 0; i < adj[node].size(); i++) {
            int next = adj[node][i];

            if (!visited[next]) {
                visited[next] = true;
                q.push(next);
            }
        }
    }
    cout << endl;
}

// DFS Traversal
void DFS(int node, vector<int> adj[], vector<bool>& visited) {
    visited[node] = true;
    cout << node << " ";

    for (int i = 0; i < adj[node].size(); i++) {
        int next = adj[node][i];

        if (!visited[next]) {
            DFS(next, adj, visited);
        }
    }
}

// Count Connected Components
int connectedComponents(int n, vector<int> adj[]) {
    vector<bool> visited(n, false);
    int count = 0;

    for (int i = 0; i < n; i++) {
        if (!visited[i]) {
            count++;

            queue<int> q;
            q.push(i);
            visited[i] = true;

            while (!q.empty()) {
                int node = q.front();
                q.pop();

                for (int j = 0; j < adj[node].size(); j++) {
                    int next = adj[node][j];

                    if (!visited[next]) {
                        visited[next] = true;
                        q.push(next);
                    }
                }
            }
        }
    }

    return count;
}

// Detect Cycle using DFS
bool detectCycle(int node, int parent,
                 vector<int> adj[], vector<bool>& visited) {

    visited[node] = true;

    for (int i = 0; i < adj[node].size(); i++) {
        int next = adj[node][i];

        if (!visited[next]) {
            if (detectCycle(next, node, adj, visited)) {
                return true;
            }
        }
        else if (next != parent) {
            return true;
        }
    }

    return false;
}

int main() {
    int n, m;

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter number of edges: ";
    cin >> m;

    vector<int> adj[n];

    cout << "Enter edges (u v): " << endl;

    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    int start;
    cout << "Enter source vertex: ";
    cin >> start;

    // BFS
    BFS(start, adj, n);

    // DFS
    vector<bool> visited(n, false);

    cout << "DFS Traversal: ";
    DFS(start, adj, visited);
    cout << endl;

    // Connected Components
    cout << "Connected Components: "
         << connectedComponents(n, adj) << endl;

    // Cycle Detection
    vector<bool> visitedCycle(n, false);
    bool cycle = false;

    for (int i = 0; i < n; i++) {
        if (!visitedCycle[i]) {
            if (detectCycle(i, -1, adj, visitedCycle)) {
                cycle = true;
                break;
            }
        }
    }

    if (cycle)
        cout << "Graph contains a cycle." << endl;
    else
        cout << "Graph does not contain a cycle." << endl;

    return 0;
}
