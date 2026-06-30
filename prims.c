#include <stdio.h>
#define INF 9999
int main()
{
int n, cost[10][10], visited[10] = {0};
int min, u, v, edges = 0, total = 0;
printf("Enter number of vertices: ");
scanf("%d", &n);
printf("Enter adjacency matrix:\n");
for(int i = 0; i < n; i++)
for(int j = 0; j < n; j++)
scanf("%d", &cost[i][j]);
visited[0] = 1;
while(edges < n - 1)
{
min = INF;
for(int i = 0; i < n; i++)
{
if(visited[i])
{
for(int j = 0; j < n; j++)
{
if(!visited[j] && cost[i][j] < min)
{
min = cost[i][j];
u = i;
v = j;
}
}
}
}
printf("%d --> %d Cost = %d\n", u, v, min);
visited[v] = 1;
total += min;
edges++;
}
printf("Minimum Cost = %d\n", total);
return 0;
}