/* =====================================================================
   SELECTION SORT (with pass-by-pass output)
   ---------------------------------------------------------------------
   IDEA  : the array has a SORTED part (left) and an UNSORTED part (right).
           In each pass, SELECT the smallest element of the unsorted part
           and swap it into the first unsorted position.
           pass 1: smallest of a[0..n-1] -> a[0]
           pass 2: smallest of a[1..n-1] -> a[1]   ... and so on
   We remember the INDEX of the minimum (min), not its value, so we can
   swap it at the end of the pass. Only ONE swap per pass.
   PASSES: n-1
   TIME  : O(n^2) in ALL cases (it always scans the whole unsorted part)
   SPACE : O(1)     SWAPS: at most n-1 (fewest of the three)
   STABLE: no (a long-distance swap can jump over an equal element)
   ===================================================================== */
#include <stdio.h>

void printArray(int a[], int n)
{
    int i;
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
}

void selectionSort(int a[], int n)
{
    int i, j, min, t;
    for (i = 0; i < n - 1; i++) {
        min = i;                            /* assume first unsorted is smallest */
        for (j = i + 1; j < n; j++)         /* scan the rest */
            if (a[j] < a[min])
                min = j;                    /* remember where the smaller one is */
        if (min != i) {                     /* swap it into position i */
            t = a[i];
            a[i] = a[min];
            a[min] = t;
        }
        printf("After pass %d: ", i + 1);
        printArray(a, n);
    }
}

int main()
{
    int a[100], n, i;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);

    printf("\nOriginal    : ");
    printArray(a, n);
    selectionSort(a, n);
    printf("Sorted array: ");
    printArray(a, n);
    return 0;
}
