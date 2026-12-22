/* =====================================================================
   QUICK SORT (last element as pivot)
   ---------------------------------------------------------------------
   Pick a pivot. PARTITION: smaller elements go to its left, the others
   to its right, so the pivot is in its final place. Then sort the two
   sides the same way (divide and conquer).
   TIME  : best/average O(n log n), worst O(n^2) (already sorted array)
   STABLE: no
   ===================================================================== */
#include <stdio.h>
#define MAX 100

void printArray(int a[], int n)
{
    int i;
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
}

void swap(int *x, int *y) { int t = *x; *x = *y; *y = t; }

int partition(int a[], int low, int high)
{
    int pivot = a[high];                 /* last element as pivot */
    int i = low - 1, j;
    for (j = low; j < high; j++)
        if (a[j] < pivot)
            swap(&a[++i], &a[j]);        /* smaller elements go left */
    swap(&a[i + 1], &a[high]);           /* pivot into its final place */
    return i + 1;
}

void quickSort(int a[], int low, int high)
{
    if (low < high) {
        int p = partition(a, low, high);
        quickSort(a, low, p - 1);
        quickSort(a, p + 1, high);
    }
}

int main()
{
    int a[MAX], n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    if (n < 1 || n > MAX) { printf("Invalid size\n"); return 0; }
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);

    printf("\nOriginal    : ");
    printArray(a, n);
    quickSort(a, 0, n - 1);
    printf("Sorted array: ");
    printArray(a, n);
    return 0;
}
