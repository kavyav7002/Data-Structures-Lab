#include <stdio.h>
#define MAX 20

int main(void) {
    int adj[MAX][MAX] = {{0}}, visited[MAX] = {0};
    int queue[MAX], front = 0, rear = 0;
    int vertices, edges, i, u, v, start;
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
    visited[start] = 1; queue[rear++] = start;
    printf("BFS: ");
    while (front < rear) {
        u = queue[front++];
        printf("%d ", u);
        for (v = 0; v < vertices; ++v)
            if (adj[u][v] && !visited[v]) { visited[v] = 1; queue[rear++] = v; }
    }
    printf("\n");
    return 0;
}
