#include <iostream>
#include <vector>
#include <queue>
using namespace std;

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

void shortestPath(int src, int dest, vector<int> adj[], int n) {
    vector<int> dist(n, -1);
    vector<int> parent(n, -1);
    queue<int> q;
    q.push(src);
    dist[src] = 0;
    while (!q.empty()) {
        int node = q.front();
        q.pop();
        for (int i = 0; i < adj[node].size(); i++) {
            int next = adj[node][i];
            if (dist[next] == -1) {
                dist[next] = dist[node] + 1;
                parent[next] = node;
                q.push(next);
            }
        }
    }
    if (dist[dest] == -1) {
        cout << "No path exists between source and destination." << endl;
        return;
    }
    cout << "Shortest Distance: " << dist[dest] << endl;
    vector<int> path;
    int current = dest;
    while (current != -1) {
        path.push_back(current);
        current = parent[current];
    }
    cout << "Shortest Path: ";
    for (int i = path.size() - 1; i >= 0; i--) {
        cout << path[i] << " ";
    }
    cout << endl;
}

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

int connectedComponents(int n, vector<int> adj[]) {
    vector<bool> visited(n, false);
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (!visited[i]) {
            count++;
            vector<int> dummy;
            DFS(i, adj, visited);
        }
    }
    return count;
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
    int src, dest;
    cout << "Enter source vertex: ";
    cin >> src;
    cout << "Enter destination vertex: ";
    cin >> dest;
    BFS(src, adj, n);

    vector<bool> visited(n, false);
    cout << "DFS Traversal: ";
    DFS(src, adj, visited);
    cout << endl;

    shortestPath(src, dest, adj, n);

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


    cout << "Connected Components: "
         << connectedComponents(n, adj) << endl;

    return 0;
}
