#include <stdio.h>
#define MAX 10
#define INF 9999
int n;
int cost[MAX][MAX];
int minCost = INF;
int best[MAX];

void assignment(int person,
int assigned[MAX],
int current[MAX],
int currentCost)
{
int i, j;
int bound;

if(person == n)
{
if(currentCost < minCost)
{
minCost = currentCost;
for(i = 0; i < n; i++)
{
best[i] = current[i];
}
}
return;
}

for(i = 0; i < n; i++)
{
if(assigned[i] == 0)
{
assigned[i] = 1;
current[person] = i;

int newCost = currentCost + cost[person][i];

bound = newCost;
for(j = person + 1; j < n; j++)
{
int min = INF;
for(int k = 0; k < n; k++)
{
if(assigned[k] == 0 &&
cost[j][k] < min)
{
min = cost[j][k];
}
}
bound += min;
}

if(bound < minCost)
{
assignment(person + 1,
assigned,
current,
newCost);
}

assigned[i] = 0;
}
}
}
int main()
{
int assigned[MAX] = {0};
int current[MAX];
int i, j;
printf("Enter number of persons/jobs : ");
scanf("%d", &n);
printf("Enter cost matrix:\n");
for(i = 0; i < n; i++)
{
for(j = 0; j < n; j++)
{
scanf("%d", &cost[i][j]);
}
}
assignment(0,
assigned,
current,
0);
printf("\nOptimal Assignment:\n");
for(i = 0; i < n; i++)
{
printf("Person %d --> Job %d\n",
i,
best[i]);
}
printf("\nMinimum Cost = %d\n",
minCost);
return 0;
}
