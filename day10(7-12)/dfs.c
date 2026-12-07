#include <stdio.h>

int adj[20][20], visited[20], n;

int isConnected() {
    int stack[20], top = -1, i, v;
    for (i = 0; i < n; i++) visited[i] = 0;

    stack[++top] = 0;      // push start node
    visited[0] = 1;

    while (top >= 0) {
        v = stack[top--];  // pop
        for (i = 0; i < n; i++) {
            if (adj[v][i] == 1 && !visited[i]) {
                visited[i] = 1;
                stack[++top] = i;   // push
            }
        }
    }

    for (i = 0; i < n; i++) {
        if (!visited[i])
            return 0;
    }
    return 1;
}

int main() {
    int i, j;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter the adjacency matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &adj[i][j]);

    if (isConnected())
        printf("The graph is connected\n");
    else
        printf("The graph is not connected\n");

    return 0;
}

