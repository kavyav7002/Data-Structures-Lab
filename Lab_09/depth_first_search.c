#include <stdio.h>
#define MAX 20

int adj[MAX][MAX], visited[MAX], vertices;

void dfs(int u) {
    int v;
    visited[u] = 1;
    printf("%d ", u);
    for (v = 0; v < vertices; ++v)
        if (adj[u][v] && !visited[v]) dfs(v);
}

int main(void) {
    int edges, i, u, v, start, components = 0;
    printf("Enter number of vertices: ");
    if (scanf("%d", &vertices) != 1 || vertices < 1 || vertices > MAX) { printf("Invalid vertex count\n"); return 1; }
    printf("Enter number of edges: ");
    if (scanf("%d", &edges) != 1 || edges < 0) { printf("Invalid edge count\n"); return 1; }
    printf("Enter undirected edges as u v:\n");
    for (i = 0; i < edges; ++i) {
        if (scanf("%d %d", &u, &v) != 2 || u < 0 || u >= vertices || v < 0 || v >= vertices) {
            printf("Invalid edge\n"); return 1;
        }
        adj[u][v] = adj[v][u] = 1;
    }
    printf("Enter starting vertex: ");
    if (scanf("%d", &start) != 1 || start < 0 || start >= vertices) { printf("Invalid start vertex\n"); return 1; }
    printf("DFS: ");
    for (u = 0; u < vertices; ++u) visited[u] = 0;
    dfs(start);
    printf("\n");
    for (u = 0; u < vertices; ++u) {
        if (!visited[u]) { ++components; dfs(u); }
    }
    printf("Additional disconnected components reached: %d\n", components);
    printf("Graph connectivity: %s\n", components == 0 ? "Connected" : "Disconnected");
    return 0;
}
