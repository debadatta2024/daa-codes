#include <stdio.h>

int max(int a, int b)
{
    return (a > b) ? a : b;
}
int knapsack(int n, int W, int wt[], int val[], int dp[50][50])
{
  
    if (n == 0 || W == 0)
    {
        dp[n][W] = 0;
        return 0;
    }

    if (dp[n][W] != -1)
        return dp[n][W];

    if (wt[n - 1] > W)
    {
        dp[n][W] = knapsack(n - 1, W, wt, val, dp);
    }
    else
    {
        int include = val[n - 1] +  knapsack(n - 1, W - wt[n - 1], wt, val, dp);

        int exclude = knapsack(n - 1, W, wt, val, dp);

        dp[n][W] = max(include, exclude);
    }

    return dp[n][W];
}

int main()
{
    int n, W;

    printf("Enter number of items: ");
    scanf("%d", &n);

    int wt[n], val[n];

    printf("Enter weights:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &wt[i]);

    printf("Enter profits:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &val[i]);

    printf("Enter knapsack capacity: ");
    scanf("%d", &W);

    int dp[50][50];
    for (int i = 0; i <= n; i++)
    {
        for (int j = 0; j <= W; j++)
        {
            dp[i][j] = -1;
        }
    }

    int result = knapsack(n, W, wt, val, dp);
    printf("\nMemorization Table:\n\n");

    printf("n\\W\t");
    for (int j = 0; j <= W; j++)
        printf("%d\t", j);

    printf("\n");

    for (int i = 0; i <= n; i++)
    {
        printf("%d\t", i);

        for (int j = 0; j <= W; j++)
        {
            if (dp[i][j] == -1)
                printf("-\t");
            else
                printf("%d\t", dp[i][j]);
        }
        printf("\n");
    }

    printf("\nSelected Items:\n");

    int i = n, j = W;

    while (i > 0 && j > 0)
    {
      
        int upper;

        if (dp[i - 1][j] == -1)
            upper = knapsack(i - 1, j, wt, val, dp);
        else
            upper = dp[i - 1][j];

        if (dp[i][j] == upper)
        {
            i--;
        }
        else
        {
            printf("Item %d (Weight=%d, Profit=%d)\n",i, wt[i - 1], val[i - 1]);
            j = j - wt[i - 1];
            i--;
        }
    }
    printf("\nMaximum Profit = %d\n", result);
    return 0;
}
