#include <stdio.h>
#define INF 9999
void printPath(int parent[], int v)
{
 if (parent[v] == -1)
 {
 printf("%d", v);
 return;
 }
 printPath(parent, parent[v]);
 printf(" -> %d", v); 
}
int main()
{
 int n, cost[10][10], dist[10], visited[10], parent[10];
 int i, j, u, min, source;
 printf("Enter number of vertices: ");
 scanf("%d", &n);
 printf("Enter cost matrix (999 for no edge):\n");
 for(i = 0; i < n; i++)
 for(j = 0; j < n; j++)
 scanf("%d", &cost[i][j]);
 printf("Enter source vertex: ");
 scanf("%d", &source);
 // Initialization
 for(i = 0; i < n; i++)
 {
 dist[i] = cost[source][i];
 visited[i] = 0;
 if(cost[source][i] != INF && i != source)
 parent[i] = source;
 else
 parent[i] = -1;
 }
 dist[source] = 0;
 visited[source] = 1;
 parent[source] = -1;
 // Dijkstra's Algorithm
 for(i = 1; i < n; i++)
 {
 min = INF;
 for(j = 0; j < n; j++)
 if(!visited[j] && dist[j] < min)
 {
 min = dist[j];
 u = j;
 }
 visited[u] = 1;
 for(j = 0; j < n; j++)
 {
 if(!visited[j] && dist[u] + cost[u][j] < dist[j])
 {
 dist[j] = dist[u] + cost[u][j];
 parent[j] = u;
 }
 }
 }
 printf("\nVertex\tCost\tPath\n");
 for(i = 0; i < n; i++)
 {
 printf("%d\t%d\t\t", i, dist[i]);
 printPath(parent, i);
 printf("\n");
 }
 return 0;
}
