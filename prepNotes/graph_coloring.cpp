
#include <iostream>
#include <vector>
using namespace std;

bool isSafe(int vertex, int color,
            vector<vector<int>>& graph,
            vector<int>& colors, int n) {
    for (int i = 0; i < n; i++) {
        if (graph[vertex][i] == 1 &&
            colors[i] == color) {
            return false;
        }
    }
    return true;
}
bool graphColoring(int vertex, int n, int m,
                   vector<vector<int>>& graph,
                   vector<int>& colors) {
    // All vertices colored
    if (vertex == n)
        return true;
    // Try available colors
    for (int c = 1; c <= m; c++) {
        if (isSafe(vertex, c, graph, colors, n)) {
            colors[vertex] = c;
            if (graphColoring(vertex + 1, n, m,
                             graph, colors)) {
               return true;
            }
            // Backtrack
            colors[vertex] = 0;
        }
    }
    return false;
}
int main() {
    int n, e, m;
    cout << "Enter vertices and edges: ";
    cin >> n >> e;
    vector<vector<int>> graph(n, vector<int>(n, 0));
    cout << "Enter edges (u v):\n";
    for (int i = 0; i < e; i++) {
        int u, v;
        cin >> u >> v;
        graph[u][v] = 1;
        graph[v][u] = 1;
    }
    cout << "Enter number of colors: ";
    cin >> m;
    vector<int> colors(n, 0);
    if (graphColoring(0, n, m, graph, colors)) {
        cout << "\nGraph can be colored.\n";
        for (int i = 0; i < n; i++) {
            cout << "Vertex " << i
                 << " -> Color " << colors[i] << endl;
        }
    } else {
        cout << "\nGraph cannot be colored with "
             << m << " colors.";
    }
    return 0;
}
