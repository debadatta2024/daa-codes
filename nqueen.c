#include <stdio.h>
#include <stdlib.h>

int count = 0;

int safe(int row[], int k, int c) {
    for (int i = 0; i < k; i++)
        if (row[i] == c || abs(row[i] - c) == abs(i - k))
            return 0;
    return 1;
}

void nqueen(int k, int n, int row[]) {
    for (int c = 0; c < n; c++)
        if (safe(row, k, c)) {
            row[k] = c;
            if (k == n - 1) {
                printf("\nSolution %d\n", ++count);
                for (int i = 0; i < n; i++) {
                    for (int j = 0; j < n; j++)
                        printf(j == row[i] ? "Q " : "* ");
                    printf("\n");
                }
            } else
                nqueen(k + 1, n, row);
        }
}

int main() {
    int n, row[10];
    printf("Enter number of queens: ");
    scanf("%d", &n);
    nqueen(0, n, row);
    printf("\nTotal Solutions = %d\n", count);
    return 0;
}