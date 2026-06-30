#include<stdio.h>
#include<stdlib.h>

int a[20][20],q[20],visited[20],notvisited[20],f=-1,r=-1,n;

void bfs(int v){
  int i;
  for(i=0;i<n;i++){
    if(a[v][i]!=0 && visited[i]==0){
      r=r+1;
      q[r]=i;
      visited[i]=1;
      printf("%d ",i);

    }
  }
  f=f+1;
  if(f<=r)
   bfs(q[f]);
}

int main(){
  int v,i,j;
  printf("\nenter number of vertices:\n");
  scanf("%d",&n);
  for(i=0;i<n;i++)
   visited[i]=0;
  printf("\nenter the adjacency matrix of given graph:\n");
  for(i=0;i<n;i++)
   for(j=0;j<n;j++)
    scanf("%d",&a[i][j]);
  printf("\nenter the starting vertex:\n");
  scanf("%d",&v);
  f=r=0;
  q[r]=v;
  visited[v]=1;
  printf("\nBFS traversal is:\n");
  printf("%d ",v);
  bfs(v);
  j=0;
  for(i=0;i<n;i++){
    if(visited[i]==0){
      notvisited[j++]=i;
    }
  }
  if(j==0)
   printf("\n all vertices can be visited from vertex %d",v);
  else{
    printf("following vertices are not reachable from vertex %d\n",v);
    for(i=0;i<j;i++){
      printf("%d ",notvisited[i]);
    }
    printf("\n");
  }
  return 0;

}