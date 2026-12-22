/* =====================================================================
   MERGE SORT
   ---------------------------------------------------------------------
   Divide the array into two halves, sort each half, then merge the two
   sorted halves. An array of one element is already sorted (base case).
   TIME  : O(n log n) in all cases
   SPACE : O(n) for the temporary array      STABLE: yes
   ===================================================================== */
#include <stdio.h>
#define MAX 100

void printArray(int a[], int n)
{
    int i;
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
}

void merge(int a[], int low, int mid, int high)
{
    int temp[MAX], i = low, j = mid + 1, k = 0;
    while (i <= mid && j <= high)
        temp[k++] = (a[i] <= a[j]) ? a[i++] : a[j++];
    while (i <= mid)  temp[k++] = a[i++];
    while (j <= high) temp[k++] = a[j++];
    for (i = low, k = 0; i <= high; i++, k++)
        a[i] = temp[k];                  /* copy back */
}

void mergeSort(int a[], int low, int high)
{
    if (low < high) {
        int mid = (low + high) / 2;
        mergeSort(a, low, mid);
        mergeSort(a, mid + 1, high);
        merge(a, low, mid, high);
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
    mergeSort(a, 0, n - 1);
    printf("Sorted array: ");
    printArray(a, n);
    return 0;
}
