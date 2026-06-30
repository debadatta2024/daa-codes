#include <stdio.h>
#define MAX 10

void Topological(int a[MAX][MAX], int n);

int main()
{
    int a[MAX][MAX], n, i, j;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    Topological(a, n);

    return 0;
}

void Topological(int a[MAX][MAX], int n)
{
    int indegree[MAX] = {0};
    int i, j, count = 0, v;

    // Calculate indegree
    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            if(a[i][j] == 1)
                indegree[j]++;

    printf("Topological Order: ");

    while(count < n)
    {
        v = -1;

        // Find a vertex with indegree 0
        for(i = 0; i < n; i++)
        {
            if(indegree[i] == 0)
            {
                v = i;
                break;
            }
        }

        if(v == -1)
        {
            printf("\nGraph has a cycle.\n");
            return;
        }

        printf("%d ", v + 1);
        indegree[v] = -1;   // Mark as visited

        // Reduce indegree of adjacent vertices
        for(i = 0; i < n; i++)
            if(a[v][i] == 1)
                indegree[i]--;

        count++;
    }

    printf("\n");
}