#include <stdio.h>

#define MAX 20

int adj[MAX][MAX], visited[MAX], queue[MAX];
int front = -1, rear = -1, n;

void bfs(int start) {
    visited[start] = 1;
    queue[++rear] = start;

    printf("BFS Traversal: ");
    while (front < rear) {
        int curr = queue[++front];
        printf("%d ", curr);

        for (int i = 0; i < n; i++) {
            if (adj[curr][i] == 1 && !visited[i]) {
                visited[i] = 1;
                queue[++rear] = i;
            }
        }
    }
    printf("\n");
}

int main() {
    int start;

    printf("Enter the number of vertices: ");
    scanf("%d", &n);

    printf("Enter the adjacency matrix (%dx%d):\n", n, n);
    for (int i = 0; i < n; i++) {
        visited[i] = 0;
        for (int j = 0; j < n; j++) {
            scanf("%d", &adj[i][j]);
        }
    }

    printf("Enter the starting vertex (0 to %d): ", n - 1);
    scanf("%d", &start);

    bfs(start);

    return 0;
}





