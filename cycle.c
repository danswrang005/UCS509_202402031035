
#include <stdio.h>

int graph[20][20], visited[20];
int n;

// DFS function
int hasCycle(int v, int parent) {
    visited[v] = 1;

    for (int i = 0; i < n; i++) {
        if (graph[v][i] == 1) {

            if (!visited[i]) {
                if (hasCycle(i, v))
                    return 1;
            }
            else if (i != parent) {
                return 1;
            }
        }
    }

    return 0;
}

int main() {
    int i, j, cycle = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &graph[i][j]);
        }
    }

    for (i = 0; i < n; i++)
        visited[i] = 0;

    for (i = 0; i < n; i++) {
        if (!visited[i]) {
            if (hasCycle(i, -1)) {
                cycle = 1;
                break;
            }
        }
    }

    if (cycle)
        printf("Cycle exists in the graph.\n");
    else
        printf("No cycle in the graph.\n");

    return 0;
}
