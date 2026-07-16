#include <stdio.h>

struct Edge
{
    int u, v, cost;
};

int parent[20];

int find(int x)
{
    while (parent[x] != x)
        x = parent[x];
    return x;
}

int main()
{
    int n, m, total = 0, edgeCount = 0;

    printf("Enter the number of nodes : ");
    scanf("%d", &n);

    printf("Enter the number of edges : ");
    scanf("%d", &m);

    struct Edge e[50];

    printf("Enter edges in the form: u v cost\n");
    for (int i = 0; i < m; i++)
        scanf("%d%d%d", &e[i].u, &e[i].v, &e[i].cost);

    for (int i = 0; i < n; i++)
        parent[i] = i;

   
    printf("Edges in Minimum Spanning Tree:\n");

    while (edgeCount < n - 1)
    {
        int min = 9999, pos = -1;

        for (int i = 0; i < m; i++)
        {
            if (e[i].cost < min)
            {
                min = e[i].cost;
                pos = i;
            }
        }

        if (pos == -1)
            break;

        int a = find(e[pos].u);
        int b = find(e[pos].v);

        if (a != b)
        {
            parent[b] = a;
            printf("%d --> %d\n", e[pos].u, e[pos].v);
            total += e[pos].cost;
            edgeCount++;
        }

        e[pos].cost = 9999;
    }

    if (edgeCount == n - 1){
         printf("Spanning Tree Exists\n");
        printf("Cost of Minimum Spanning Tree = %d\n", total);
       }
    else
        printf("Spanning Tree Does Not Exist\n");

    return 0;
}