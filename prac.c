#include<stdio.h>
#define INF 9999

void printpath(int parent[],int v){
  if(parent[v]==-1){
    printf("%d",v);
    return ;
  }
  printpath(parent,parent[v]);
  printf(" ->%d",v);
}

int main(){
  int n,a[10][10],visited[10],dist[10],parent[10];
  int u,min,source;
  printf("enter number of nodes:\n");
  scanf("%d",&n);
  printf("enter adj matrix:\n");
  for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
      scanf("%d",&a[i][j]);
    }
  }
  printf("enter source vertex:\n");
  scanf("%d",&source);

  for(int i=0;i<n;i++){
    dist[i]=a[source][i];
    visited[i]=0;
    if(a[source][i]!=INF && i!=source){
      parent[i]=source;
    }
    else{
      parent[i]=-1;
    }
  }
  visited[source]=1;
  parent[source]=-1;
  dist[source]=0;
  for(int i=1;i<n;i++){
    min=INF;
    for(int j=0;j<n;j++){
      if(!visited[j] && dist[j]<min){
        min=dist[j];
        u=j;
      }
    }
    visited[u]=1;
    for(int j=0;j<n;j++){
      if(!visited[j] && dist[u]+a[u][j]<dist[j]){
        dist[j]=dist[u]+a[u][j];
        parent[j]=u;
      }
    }
  }
  printf("\nvertex\tcost\tpath\n");
  for(int i=0;i<n;i++){
    printf("%d\t%d\t\t",i,dist[i]);
    printpath(parent,i);
    printf("\n");
  }
}