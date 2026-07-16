#include <stdio.h>
#define MAX 10
#define INF 9999
int cost[MAX][MAX];
int assigned[MAX];
int jobAssigned[MAX], bestAssignment[MAX];
int n;
int minCost = INF;
void assign(int person, int currentCost)
{
 if(person == n)
 
 {
 if(currentCost < minCost)
 {
 minCost = currentCost;
 // Store best assignment
 for(int i = 0; i < n; i++)
 bestAssignment[i] = jobAssigned[i];
 }
 return;
 }
 // Branch and Bound
 if(currentCost >= minCost)
 return;
 for(int job = 0; job < n; job++)
 {
 if(!assigned[job])
 {
 assigned[job] = 1;
 jobAssigned[person] = job;
 assign(person + 1, currentCost + cost[person][job]);
 assigned[job] = 0; // Backtrack
 }
 }
}
int main()
{
 printf("Enter number of persons/jobs: ");
 scanf("%d", &n);

 printf("Enter cost matrix:\n");
 for(int i = 0; i < n; i++)
 for(int j = 0; j < n; j++)
 scanf("%d", &cost[i][j]);
 assign(0, 0);
 printf("\nOptimal Assignment:\n");
 for(int i = 0; i < n; i++)
 printf("Person %d -> Job %d\n", i, bestAssignment[i]);
 printf("\nMinimum Cost = %d\n", minCost);
 return 0;
}