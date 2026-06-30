#include <stdio.h>
#include <stdlib.h>
#include <sys/time.h>
#include <time.h>

void GenRandInput(int [], int);
void DispArray(int [], int);
int Partition(int [], int, int);
void QuickSort(int [], int, int);
void Swap(int *, int *);

void Swap(int *a, int *b)
{
    int t = *a;
    *a = *b;
    *b = t;
}

int main()
{
    FILE *fp;
    struct timeval tv;
    double st, end;
    int arr[500000], n, i, choice;

    while (1)
    {
        printf("\n1. Plot the Graph");
        printf("\n2. Quick Sort");
        printf("\n3. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            fp = fopen("QuickPlot.dat", "w");

            for (i = 100; i < 100000; i += 100)
            {
                GenRandInput(arr, i);

                gettimeofday(&tv, NULL);
                st = tv.tv_sec + (tv.tv_usec / 1000000.0);

                QuickSort(arr, 0, i - 1);

                gettimeofday(&tv, NULL);
                end = tv.tv_sec + (tv.tv_usec / 1000000.0);

                fprintf(fp, "%d\t%lf\n", i, end - st);
            }

            fclose(fp);
            printf("\nData stored in QuickPlot.dat\n");
            break;

        case 2:
            printf("\nEnter the number of elements: ");
            scanf("%d", &n);

            GenRandInput(arr, n);

            printf("\nUnsorted Array:\n");
            DispArray(arr, n);

            QuickSort(arr, 0, n - 1);

            printf("\nSorted Array:\n");
            DispArray(arr, n);
            break;

        case 3:
            exit(0);

        default:
            printf("\nInvalid Choice\n");
        }
    }

    return 0;
}

int Partition(int a[], int l, int r)
{
    int pivot = a[l];
    int i = l + 1;
    int j = r;

    while (1)
    {
        while (i <= r && a[i] <= pivot)
            i++;

        while (a[j] > pivot)
            j--;

        if (i < j)
            Swap(&a[i], &a[j]);
        else
            break;
    }

    Swap(&a[l], &a[j]);
    return j;
}

void QuickSort(int a[], int l, int r)
{
    if (l < r)
    {
        int s = Partition(a, l, r);
        QuickSort(a, l, s - 1);
        QuickSort(a, s + 1, r);
    }
}

void GenRandInput(int X[], int n)
{
    int i;

    for (i = 0; i < n; i++)
        X[i] = rand() % 10000;
}

void DispArray(int X[], int n)
{
    int i;

    for (i = 0; i < n; i++)
        printf("%5d\n", X[i]);
}