#include <stdio.h>
#define INF 9999
#define MAX 10

void dijkstra(int n, int graph[MAX][MAX], int start) {
    int dist[MAX], visited[MAX], count, min, next;
    for (int i = 1; i <= n; i++) {
        dist[i] = INF;
        visited[i] = 0;
    }
    dist[start] = 0;

    for (count = 1; count <= n - 1; count++) {
        min = INF;
        for (int i = 1; i <= n; i++)
            if (!visited[i] && dist[i] < min) {
                min = dist[i];
                next = i;
            }
        visited[next] = 1;
        for (int i = 1; i <= n; i++)
            if (!visited[i] && graph[next][i] && dist[next] + graph[next][i] < dist[i])
                dist[i] = dist[next] + graph[next][i];
    }

    printf("\nShortest distances from node %d:\n", start);
    for (int i = 1; i <= n; i++) {
        if (dist[i] == INF)
            printf("Node %d : -1\n", i);
        else
            printf("Node %d : %d\n", i, dist[i]);
    }
}

main() {
    int n, graph[MAX][MAX], start;
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    printf("Enter adjacency matrix (0 if no edge):\n");
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++) {
            scanf("%d", &graph[i][j]);
            graph[j][i] = graph[i][j];
        }
    printf("Enter starting node: ");
    scanf("%d", &start);
    dijkstra(n, graph,start);
}