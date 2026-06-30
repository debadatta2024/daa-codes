// // // // // #include <stdio.h>

// // // // // int max(int a,int b){
// // // // //   return (a>b)?a:b;
// // // // // }
// // // // // int knapsack(int n,int w,int wt[],int val[],int dp[50][50]){
// // // // //  if(n==0 || w==0){
// // // // //   dp[n][w]=0;
// // // // //   return 0;
// // // // //  }
// // // // //  if(dp[n][w]!=-1){
// // // // //   return dp[n][w];
// // // // //  }
// // // // //  if(wt[n-1]>w)
// // // // //   dp[n][w]=knapsack(n-1,w,wt,val,dp);
// // // // //  else{
// // // // //   int include=val[n-1]+knapsack(n-1,w-wt[n-1],wt,val,dp);
// // // // //   int exclude=knapsack(n-1,w,wt,val,dp);
// // // // //   dp[n][w]=max(include,exclude);
// // // // //  }
// // // // //  return dp[n][w];

// // // // // }
// // // // // int main(){
// // // // //   int n,w;
// // // // //   printf("enter number of items:");
// // // // //   scanf("%d",&n);
// // // // //   int wt[n],val[n];

// // // // //   printf("enter weights:");
// // // // //   for(int i=0;i<n;i++){
// // // // //    scanf("%d",&wt[i]);
// // // // //   }
// // // // //    printf("enter profits:");
// // // // //   for(int i=0;i<n;i++){
// // // // //    scanf("%d",&val[i]);
// // // // //   }

// // // // //   printf("enter knapsack capacity:");
// // // // //   scanf("%d",&w);

// // // // //   int dp[50][50];
// // // // //   for(int i=0;i<=n;i++){
// // // // //     for(int j=0;j<=w;j++){
// // // // //       dp[i][j]=-1;
// // // // //     }
// // // // //   }
// // // // //   int result=knapsack(n,w,wt,val,dp);
// // // // //   printf("memorization table:\n");
// // // // //   printf("n\\w\t");

// // // // //   for(int j=0;j<=w;j++)
// // // // //    printf("%d\t",j);
// // // // //   printf("\n");
// // // // //   for(int i=0;i<=n;i++){
// // // // //     printf("%d\t",i);
// // // // //     for(int j=0;j<=w;j++){
// // // // //       if(dp[i][j]==-1)
// // // // //        printf("-\t");
// // // // //       else
// // // // //        printf("%d\t",dp[i][j]);
// // // // //     }
// // // // //     printf("\n");
// // // // //   }

// // // // //   printf("selected items:\n");
// // // // //   int i=n,j=w;
// // // // //   while(i>0 && j>0){
// // // // //     int upper;
// // // // //     if(dp[i-1][j]==-1)
// // // // //      upper=knapsack(i-1,j,wt,val,dp);
// // // // //     else 
// // // // //      upper=dp[i-1][j];
// // // // //     if(dp[i][j]==upper){
// // // // //       i--;
// // // // //     }
// // // // //     else{
// // // // //       printf("item %d(weight=%d,profit=%d)\n",i,wt[i-1],val[i-1]);
// // // // //       j=j-wt[i-1];
// // // // //       i--;
// // // // //     }
// // // // //   }
// // // // //   printf("\nmaximum profit=%d",result);
// // // // //   return 0;


// // // // // }

// // // // #include<stdio.h>
// // // // #include<string.h>
// // // // #define SIZE 256
// // // // void shiftTable(char pat[],int table[]){
// // // //   int m=strlen(pat);
// // // //   for(int i=0;i<SIZE;i++){
// // // //     table[i]=m;
// // // //   }
// // // //   for(int i=0;i<m-1;i++){
// // // //     table[pat[i]]=m-i-1;
// // // //   }
// // // // }
// // // // int horspool(char text[],char pat[]){
// // // //   int table[SIZE];
 
// // // //   shiftTable(pat,table);
// // // //    int n=strlen(text);
// // // //   int m=strlen(pat);
// // // //   int i=m-1;
// // // //   while(i<n){
// // // //     int k=0;
// // // //     while(k<m && pat[m-1-k]==text[i-k]){
// // // //       k++;
// // // //     }
// // // //     if(k==m)
// // // //      return i-m+1;
// // // //     i+=table[text[i]];
// // // //   }
// // // //   return -1;
// // // // }

// // // // int main(){
// // // //   char text[50],pat[50];
// // // //   printf("enter text :\n");
// // // //   scanf("%s",text);
// // // //   printf("enter pattern :\n");
// // // //   scanf("%s",pat);
// // // //   int pos=horspool(text,pat);
// // // //   if(pos==-1){
// // // //     printf("pattern not found\n");
// // // //   }
// // // //   else{
// // // //     printf("pattern found at position %d",pos+1);
// // // //   }
// // // //   return 0;

// // // // }

// // // #include<stdio.h>
// // // #include<stdlib.h>
// // // int count=0;
// // // int safe(int row[],int k,int c){
// // //   for(int i=0;i<k;i++)
// // //    if(row[i]==c || abs(row[i]-c)==abs(i-k) )
// // //     return 0;
// // //   return 1;

// // // }

// // // void nqueen(int k,int n,int row[]){
// // //   for(int c=0;c<n;c++)
// // //    if(safe(row,k,c)){
// // //     row[k]=c;
// // //     if(k==n-1){
// // //       printf("\nsolution %d\n",++count);
// // //       for(int i=0;i<n;i++){
// // //         for(int j=0;j<n;j++){
// // //           printf(j==row[i]?"Q ":"* ");
// // //         }
// // //         printf("\n");
// // //       }
// // //     }
// // //     else
// // //      nqueen(k+1,n,row);
// // //    }
// // // }

// // // int main() {
// // //     int n, row[10];
// // //     printf("Enter number of queens: ");
// // //     scanf("%d", &n);
// // //     nqueen(0, n, row);
// // //     printf("\nTotal Solutions = %d\n", count);
// // //     return 0;
// // // }


// // #include<stdio.h>
// // #include<stdlib.h>
// // #define INF 9999

// // int main(){
// //   int n,u,v,edges=0,total=0,min,visited[10]={0},cost[10][10];
// //   printf("enter number of vertices:\n");
// //   scanf("%d",&n);
// //   printf("enter adj matrix:\n");
// //   for(int i=0;i<n;i++)
// //    for(int j=0;j<n;j++)
// //     scanf("%d",&cost[i][j]);
// //   visited[0]=1;
// //   while(edges<n-1){
// //     min=INF;
// //     for(int i=0;i<n;i++){
// //       if(visited[i]){
// //         for(int j=0;j<n;j++){
// //           if(!visited[j] && cost[i][j]<min){
// //             min=cost[i][j];
// //             u=i;
// //             v=j;
// //           }
// //         }
// //       }
// //     }
// //     printf("%d---->%d,cost=%d\n",u,v,min);
// //     visited[v]=1;
// //     total+=min;
// //     edges++;

// //   }
// //   printf("\nminimum cost=%d",total);
// //   return 0;
// // }

// #include<stdio.h>
// #include<stdlib.h>
// struct edge{
//  int u,v,cost;
// };

// int parent[20];
// int find(int x){
//   while(parent[x]!=x)
//    x=parent[x];
//   return x;
  
// }
// int main(){
//  int m,n,edgecount=0,total=0;
//  printf("enter number of nodes:\n");
//  scanf("%d",&n);
//  printf("enter number of edges:\n");
//  scanf("%d",&m);

//  struct edge e[50];
//  printf("enter edges in the form:u v cost\n");
//  for(int i=0;i<n;i++){
//   scanf("%d %d %d",&e[i].u,&e[i].v,&e[i].cost);
//  }
//  for(int i=0;i<n;i++)
//   parent[i]=i;
// printf("spanning tree exists\n");
// printf("edges in minimum spanning tree:\n");

// while(edgecount<n-1){
//   int min=9999,pos=-1;
//   for(int i=0;i<m;i++){
//     if(e[i].cost<min){
//       min=e[i].cost;
//       pos=i;
//     }
//   }
//   if(pos==-1)
//    break;
//   int a=find(e[pos].u);
//   int b=find(e[pos].v);
//   if(a!=b){
//     parent[b]=a;
//     printf("%d--->%d\n",e[pos].u,e[pos].v);
//     total+=e[pos].cost;
//     edgecount++;
//   }
//   e[pos].cost=9999;
// }
//  if (edgecount == n - 1)
//         printf("Cost of Minimum Spanning Tree = %d\n", total);
//     else
//         printf("Spanning Tree Does Not Exist\n");

//     return 0;
// }

#include<stdio.h>
void topological(int a[10][10],int n);
int main(){
  int a[10][10],n,i,j;
  printf("enter number of vertices:\n");
  scanf("%d",&n);
  printf("enter adjacency matrix:\n");
  for(i=0;i<n;i++)
   for(j=0;j<n;j++)
    scanf("%d",&a[i][j]);
  topological(a,n);
}

void topological(int a[10][10],int n){
  int indegree[10]={0},i,j,v,count=0;
  for(i=0;i<n;i++){
    for(j=0;j<n;j++){
      if(a[i][j]==1)
       indegree[j]++;
    }
  }
  printf("topological order:\n");
  while(count<n){
    v=-1;
    for(i=0;i<n;i++){
      if(indegree[i]==0){
        v=i;
        break;
      }
    }
    if(v==-1){
      printf("graph has a cycle");
      return;
    }
    printf("%d",v+1);
    indegree[v]=-1;
    for(i=0;i<n;i++){
      if(a[v][i]==1)
       indegree[i]--;
    }
    count++;
  }
  printf("\n");
}

