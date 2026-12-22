/* =====================================================================
   Bubble, Selection and Insertion sort in ONE menu program  (Lab 8)
   ---------------------------------------------------------------------
   Read the array once; for each choice we sort a COPY, so the same
   original data can be sorted by every method and compared.
   QUICK COMPARISON
   ----------------------------------------------------------------
   Method     Best     Average  Worst   Swaps     Stable  Idea
   Bubble     O(n)     O(n^2)   O(n^2)  many      yes     swap neighbours
   Selection  O(n^2)   O(n^2)   O(n^2)  <= n-1    no      pick the minimum
   Insertion  O(n)     O(n^2)   O(n^2)  (shifts)  yes     insert into sorted part
   All three: in place, O(1) extra space.
   ===================================================================== */
#include <stdio.h>

void printArray(int a[], int n)
{
    int i;
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
}

void copyArray(int src[], int dst[], int n)
{
    int i;
    for (i = 0; i < n; i++) dst[i] = src[i];
}

void bubbleSort(int a[], int n)
{
    int i, j, t, swapped;
    for (i = 0; i < n - 1; i++) {
        swapped = 0;
        for (j = 0; j < n - 1 - i; j++)
            if (a[j] > a[j + 1]) {
                t = a[j]; a[j] = a[j + 1]; a[j + 1] = t;
                swapped = 1;
            }
        if (!swapped) break;                /* already sorted */
    }
}

void selectionSort(int a[], int n)
{
    int i, j, min, t;
    for (i = 0; i < n - 1; i++) {
        min = i;
        for (j = i + 1; j < n; j++)
            if (a[j] < a[min]) min = j;
        t = a[i]; a[i] = a[min]; a[min] = t;
    }
}

void insertionSort(int a[], int n)
{
    int i, j, key;
    for (i = 1; i < n; i++) {
        key = a[i];
        for (j = i - 1; j >= 0 && a[j] > key; j--)
            a[j + 1] = a[j];
        a[j + 1] = key;
    }
}

int main()
{
    int orig[100], a[100], n, i, ch;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) scanf("%d", &orig[i]);

    while (1) {
        printf("\n1.Bubble sort 2.Selection sort 3.Insertion sort 0.Exit\n");
        printf("Enter choice: ");
        if (scanf("%d", &ch) != 1) break;
        if (ch == 0) break;
        copyArray(orig, a, n);              /* fresh unsorted copy each time */
        switch (ch) {
        case 1: bubbleSort(a, n);    printf("Bubble sorted   : "); break;
        case 2: selectionSort(a, n); printf("Selection sorted: "); break;
        case 3: insertionSort(a, n); printf("Insertion sorted: "); break;
        default: printf("Invalid choice\n"); continue;
        }
        printArray(a, n);
    }
    return 0;
}
