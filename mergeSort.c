#include<stdio.h>
#include<stdlib.h>
#include<sys/time.h>
#include<time.h>
  int b[500000];
void dispArr(int [],int);
void genRandInput(int[],int);
void merge(int[],int,int,int);
void mergeSort(int[],int,int);

int main(int argc,char **argv){
   srand(time(NULL));
  FILE *fp;
  struct timeval tv;
  double st,end;
  int arr[500000],n,i,choice;
  while(1){
    printf("1.plot the graph\n2.merge sort\n3.exit");
    printf("\nenter your choice:\n");
    scanf("%d",&choice);
    switch(choice){
      case 1:fp=fopen("MergePlot.dat","w");
      for(i=100;i<100000;i+=100){
        genRandInput(arr,i);
        gettimeofday(&tv,NULL);
        st=tv.tv_sec+(tv.tv_usec/1000000.0);
        mergeSort(arr,0,i-1);
        gettimeofday(&tv,NULL);
        end=tv.tv_sec+(tv.tv_usec/1000000.0);
        fprintf(fp,"%d\t%lf\n",i,end-st);
      }
        fclose(fp);
        printf("data file generated and stored\n");
        printf("use a plotting utility\n");
        break;
      case 2:printf("enter the number of elements to sort:\n");
             scanf("%d",&n);
             printf("unsorted array:\n");
             genRandInput(arr,n);
             dispArr(arr,n);
             mergeSort(arr,0,n-1);
             printf("\nsorted array:\n");
             dispArr(arr,n);
             break;
      case 3:exit(0);
    }
  }
  return 0;
}
void dispArr(int a[],int n){
  int i;
  for(i=0;i<n;i++)
   printf("%5d\n",a[i]);
}

void genRandInput(int a[],int n){
  int i;
  for(i=0;i<n;i++)
   a[i]=rand()%10000;
}
void merge(int a[],int low,int mid,int high){
  int i=low,k=low;
  int j=mid+1;

  while(i<=mid && j<=high){
    if(a[i]<a[j])
     b[k++]=a[i++];
    else
     b[k++]=a[j++];
  }
  while(i<=mid)
   b[k++]=a[i++];
  while(j<=high)
   b[k++]=a[j++];
  for(i=low;i<k;i++)
   a[i]=b[i];

}
void mergeSort(int a[],int low,int high){
  int mid;
  if(low<high){
      mid=(low+high)/2;
      mergeSort(a,low,mid);
      mergeSort(a,mid+1,high);
      merge(a,low,mid,high);
  }

}