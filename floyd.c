#include <stdio.h>
int main()
{
int n, a[10][10];
printf("Enter number of vertices: ");
scanf("%d", &n);
printf("Enter cost matrix:\n");
for(int i = 0; i < n; i++)
for(int j = 0; j < n; j++)
scanf("%d", &a[i][j]);
for(int k = 0; k < n; k++)
for(int i = 0; i < n; i++)
for(int j = 0; j < n; j++)
if(a[i][j] > a[i][k] + a[k][j])
a[i][j] = a[i][k] + a[k][j];
printf("\nAll pairs Shortest Path Matrix:\n");
for(int i = 0; i < n; i++)
{
for(int j = 0; j < n; j++)
printf("%d\t", a[i][j]);
printf("\n");
}
return 0;
}
