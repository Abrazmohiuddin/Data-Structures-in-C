/* =====================================================================
   HEAP SORT
   ---------------------------------------------------------------------
   MAX HEAP: every parent is bigger than its children, so the largest
   element is at a[0]. Children of i are 2i+1 and 2i+2.
   1. build a max heap   2. swap a[0] with the last element, reduce the
   heap size by one, repair the heap, repeat.
   TIME  : O(n log n) in all cases    SPACE : O(1)*    STABLE: no
   (* plus the recursion stack of heapify)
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

void heapify(int a[], int n, int i)
{
    int largest = i, l = 2 * i + 1, r = 2 * i + 2;
    if (l < n && a[l] > a[largest]) largest = l;
    if (r < n && a[r] > a[largest]) largest = r;
    if (largest != i) {
        swap(&a[i], &a[largest]);
        heapify(a, n, largest);          /* fix the subtree below */
    }
}

void heapSort(int a[], int n)
{
    int i;
    for (i = n / 2 - 1; i >= 0; i--)     /* build max heap */
        heapify(a, n, i);
    for (i = n - 1; i > 0; i--) {
        swap(&a[0], &a[i]);              /* largest goes to the end */
        heapify(a, i, 0);                /* re-heapify the rest */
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
    heapSort(a, n);
    printf("Sorted array: ");
    printArray(a, n);
    return 0;
}
