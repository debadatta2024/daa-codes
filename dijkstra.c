#include <stdio.h>

#define INF 9999

int main()
{
    int n, cost[10][10], dist[10], visited[10] = {0};
    int source, min, u;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter cost matrix:\n");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &cost[i][j]);
        }
    }

    printf("Enter source vertex: ");
    scanf("%d", &source);

    for (int i = 0; i < n; i++)
    {
        dist[i] = cost[source][i];
    }

    dist[source] = 0;
    visited[source] = 1;

    for (int k = 1; k < n; k++)
    {
        min = INF;

        for (int i = 0; i < n; i++)
        {
            if (!visited[i] && dist[i] < min)
            {
                min = dist[i];
                u = i;
            }
        }

        visited[u] = 1;

        for (int i = 0; i < n; i++)
        {
            if (!visited[i] &&
                dist[u] + cost[u][i] < dist[i])
            {
                dist[i] = dist[u] + cost[u][i];
            }
        }
    }

    printf("\nShortest Distances:\n");

    for (int i = 0; i < n; i++)
    {
        printf("%d -> %d = %d\n", source, i, dist[i]);
    }

    return 0;
}