#include <stdio.h>
#define INF 9999
#define MAX 20

int main() {
    int graph[MAX][MAX], visited[MAX], dist[MAX];
    int n, start, i, j, count, min, next;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix (use 9999 for no edge):\n");
    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            scanf("%d", &graph[i][j]);

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    for(i = 0; i < n; i++){
        dist[i] = graph[start][i];
        visited[i] = 0;
    }

    dist[start] = 0;
    visited[start] = 1;
    count = 1;

    while(count < n){
        min = INF;
        for(i = 0; i < n; i++)
            if(!visited[i] && dist[i] < min){
                min = dist[i];
                next = i;
            }

        visited[next] = 1;

        for(i = 0; i < n; i++)
            if(!visited[i] && dist[next] + graph[next][i] < dist[i])
                dist[i] = dist[next] + graph[next][i];

        count++;
    }

    printf("\nShortest distances from vertex %d:\n", start);
    for(i = 0; i < n; i++)
        printf("%d → %d : %d\n", start, i, dist[i]);

    return 0;
}
