#include <stdio.h>
#include <stdlib.h>
#include <sys/time.h>
#include <time.h>

void maxheapify(int a[], int, int);
void buildmaxheap(int a[], int);
void heapsort(int a[], int);
void genrandinput(int a[], int);
void disparr(int a[], int);

int main()
{
    srand(time(NULL));

    FILE *fp;
    struct timeval tv;
    double st, end;
    int a[500000], n, i, choice;

    while (1)
    {
        printf("\n1. Plot the Graph");
        printf("\n2. Heap Sort");
        printf("\n3. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            fp = fopen("HeapPlot.dat", "w");

            for (i = 100; i < 100000; i += 100)
            {
                genrandinput(a, i);

                gettimeofday(&tv, NULL);
                st = tv.tv_sec + (tv.tv_usec / 1000000.0);

                heapsort(a, i);

                gettimeofday(&tv, NULL);
                end = tv.tv_sec + (tv.tv_usec / 1000000.0);

                fprintf(fp, "%d\t%lf\n", i, end - st);
            }

            fclose(fp);
            printf("\nData file generated and stored in HeapPlot.dat\n");
            break;

        case 2:
            printf("\nEnter the number of elements to sort: ");
            scanf("%d", &n);

            genrandinput(a, n);

            printf("\nUnsorted Array:\n");
            disparr(a, n);

            heapsort(a, n);

            printf("\nSorted Array:\n");
            disparr(a, n);
            break;

        case 3:
            exit(0);

        default:
            printf("\nInvalid Choice\n");
        }
    }

    return 0;
}

void maxheapify(int a[], int i, int n)
{
    int l = 2 * i;
    int r = 2 * i + 1;
    int largest, temp;

    if (l <= n && a[l] > a[i])
        largest = l;
    else
        largest = i;

    if (r <= n && a[r] > a[largest])
        largest = r;

    if (largest != i)
    {
        temp = a[i];
        a[i] = a[largest];
        a[largest] = temp;

        maxheapify(a, largest, n);
    }
}

void buildmaxheap(int a[], int n)
{
    int i;

    for (i = n / 2; i >= 1; i--)
        maxheapify(a, i, n);
}

void heapsort(int a[], int n)
{
    int i, temp;

    buildmaxheap(a, n);

    for (i = n; i >= 2; i--)
    {
        temp = a[1];
        a[1] = a[i];
        a[i] = temp;

        maxheapify(a, 1, i - 1);
    }
}

void genrandinput(int a[], int n)
{
    int i;

    for (i = 1; i <= n; i++)
        a[i] = rand() % 10000;
}

void disparr(int a[], int n)
{
    int i;

    for (i = 1; i <= n; i++)
        printf("%5d\n", a[i]);
}