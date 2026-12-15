
#include <stdio.h>
#include <stdbool.h>

#define MAX 100

int queue[MAX];
int front = -1, rear = -1;

void enqueue(int vertex) {
    if (rear == MAX - 1) {
        printf("Queue Overflow\n");
        return;
    }
    if (front == -1) front = 0;
    queue[++rear] = vertex;
}

int dequeue() {
    if (front == -1 || front > rear) {
        return -1;
    }
    return queue[front++];
}

bool isEmpty() {
    return (front == -1 || front > rear);
}

void bfs(int adj[MAX][MAX], int vertices, int startVertex) {
    bool visited[MAX] = {false};
    visited[startVertex] = true;
    enqueue(startVertex);
    printf("BFS Traversal starting from vertex %d: ", startVertex);

    while (!isEmpty()) {
        int currentVertex = dequeue();
        printf("%d ", currentVertex);
        for (int i = 0; i < vertices; i++) {
            if (adj[currentVertex][i] == 1 && !visited[i]) {
                visited[i] = true;
                enqueue(i);
            }
        }
    }
    printf("\n");
}

int main() {
    int vertices, edges, u, v, startVertex;
    int adj[MAX][MAX] = {0};

    printf("Enter the number of vertices: ");
    scanf("%d", &vertices);

    printf("Enter the number of edges: ");
    scanf("%d", &edges);

    printf("Enter the edges (u v) for an undirected graph:\n");
    for (int i = 0; i < edges; i++) {
        scanf("%d %d", &u, &v);
        adj[u][v] = 1;
        adj[v][u] = 1;
    }

    printf("Enter the starting vertex: ");
    scanf("%d", &startVertex);

    bfs(adj, vertices, startVertex);
    printf("Mudhu Krishna\n");
    printf("1BM26CS405-T\n");
    return 0;
}

