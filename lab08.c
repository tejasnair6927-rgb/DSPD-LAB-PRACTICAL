#include <stdio.h>
#include <limits.h>

#define MAX 20
#define INF 9999

int n; // Number of nodes
int graph[MAX][MAX];

// Dijkstra Algorithm
void dijkstra(int start) {
    int distance[MAX], visited[MAX], parent[MAX];
    int count, minDist, nextNode;

    // Initialization
    for (int i = 1; i <= n; i++) {
        distance[i] = INF;
        visited[i] = 0;
        parent[i] = -1;
    }

    distance[start] = 0;

    // Dijkstra's main loop
    for (count = 1; count <= n - 1; count++) {
        minDist = INF;
        nextNode = -1;

        // Find unvisited node with smallest distance
        for (int i = 1; i <= n; i++) {
            if (!visited[i] && distance[i] < minDist) {
                minDist = distance[i];
                nextNode = i;
            }
        }

        if (nextNode == -1)
            break; // Remaining nodes are unreachable

        visited[nextNode] = 1;

        // Update distances of neighbors
        for (int i = 1; i <= n; i++) {
            if (!visited[i] && graph[nextNode][i] && distance[nextNode] + graph[nextNode][i] < distance[i]) {
                distance[i] = distance[nextNode] + graph[nextNode][i];
                parent[i] = nextNode;
            }
        }
    }

    // Display the results
    printf("\nShortest distances from Node %d:\n", start);
    for (int i = 1; i <= n; i++) {
        if (distance[i] == INF)
            printf("Node %d : -1 (Unreachable)\n", i);
        else
            printf("Node %d : %d\n", i, distance[i]);
    }

    // Display the shortest path tree (subtree)
    printf("\nShortest Path Tree (Parent Relationships):\n");
    for (int i = 1; i <= n; i++) {
        if (i != start && parent[i] != -1)
            printf("%d <- %d\n", i, parent[i]);
    }
}

int main() {
    int edges, u, v, w, start;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    // Initialize adjacency matrix
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            graph[i][j] = 0;

    printf("Enter number of edges: ");
    scanf("%d", &edges);

    printf("Enter each edge as: <u> <v> <weight>\n");
    for (int i = 0; i < edges; i++) {
        scanf("%d %d %d", &u, &v, &w);
        graph[u][v] = w;
        graph[v][u] = w; // Undirected graph
    }

    printf("Enter starting node: ");
    scanf("%d", &start);

    dijkstra(start);

    return 0;
}