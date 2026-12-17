#include <stdio.h>
#define MAX 20

int graph[MAX][MAX];   // adjacency matrix
int visited[MAX];
int n;                 // number of vertices

// ---------- BFS ----------
void BFS(int start)
{
    int queue[MAX], front = 0, rear = 0;
    int i;

    // clear visited array
    for(i = 0; i < n; i++)
        visited[i] = 0;

    // start BFS
    queue[rear++] = start;
    visited[start] = 1;

    printf("BFS: ");

    while(front < rear)
    {
        int current = queue[front++];
        printf("%d ", current);

        // check all neighbours
        for(i = 0; i < n; i++)
        {
            if(graph[current][i] == 1 && visited[i] == 0)
            {
                queue[rear++] = i;
                visited[i] = 1;
            }
        }
    }
    printf("\n");
}

// ---------- DFS (Recursive) ----------
void DFS(int current)
{
    int i;
    printf("%d ", current);
    visited[current] = 1;

    for(i = 0; i < n; i++)
    {
        if(graph[current][i] == 1 && visited[i] == 0)
            DFS(i);
    }
}

void DFS_Start(int start)
{
    int i;
    for(i = 0; i < n; i++)
        visited[i] = 0;

    printf("DFS: ");
    DFS(start);
    printf("\n");
}

// ---------- Main ----------
int main()
{
    int i, j, edges, u, v, start;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    // initialize matrix with 0
    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            graph[i][j] = 0;

    printf("Enter number of edges: ");
    scanf("%d", &edges);

    printf("Enter edges (u v):\n");
    for(i = 0; i < edges; i++)
    {
        scanf("%d%d", &u, &v);
        graph[u][v] = 1;
        graph[v][u] = 1;   // for undirected graph
    }

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    BFS(start);
    DFS_Start(start);

    return 0;
}