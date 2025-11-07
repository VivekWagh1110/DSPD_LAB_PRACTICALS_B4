#include <stdio.h>

int adj[10][10];
int visited[10];
int queue[10], front = 0, rear = -1;
int stack[10], top = -1;

void addEdge(int u, int v) {
    adj[u][v] = 1;
    adj[v][u] = 1;
}

void bfs(int start) {
    for (int i = 1; i <= 9; i++) visited[i] = 0;
    front = 0; rear = -1;
    queue[++rear] = start;
    visited[start] = 1;
    printf("BFS Order: ");
    while (front <= rear) {
        int node = queue[front++];
        printf("%d ", node);
        for (int i = 1; i <= 9; i++) {
            if (adj[node][i] && !visited[i]) {
                visited[i] = 1;
                queue[++rear] = i;
            }
        }
    }
    printf("\n");
}

void dfs(int start) {
    for (int i = 1; i <= 9; i++) visited[i] = 0;
    top = -1;
    stack[++top] = start;
    printf("DFS Order: ");
    while (top != -1) {
        int node = stack[top--];
        if (!visited[node]) {
            visited[node] = 1;
            printf("%d ", node);
            for (int i = 9; i >= 1; i--) {
                if (adj[node][i] && !visited[i])
                    stack[++top] = i;
            }
        }
    }
    printf("\n");
}

main() {
    for (int i = 0; i < 10; i++)
        for (int j = 0; j < 10; j++)
            adj[i][j] = 0;

    addEdge(1,2); addEdge(1,4);
    addEdge(2,3); addEdge(2,5);
    addEdge(3,6);
    addEdge(4,5); addEdge(4,7);
    addEdge(5,6); addEdge(5,8);
    addEdge(6,9);
    addEdge(7,8);
    addEdge(8,9);

    bfs(1);
    dfs(1);
}
