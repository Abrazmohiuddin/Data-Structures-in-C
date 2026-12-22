/* =====================================================================
   BUBBLE SORT (with pass-by-pass output)
   ---------------------------------------------------------------------
   IDEA  : compare NEIGHBOURS a[j] and a[j+1]; if they are in the wrong
           order, swap them. One full pass pushes ("bubbles") the LARGEST
           remaining element to the end. After pass i, the last i elements
           are in their final place, so the inner loop can stop earlier:
               for (j = 0; j < n - 1 - i; j++)
   OPTIMISATION: a flag "swapped". If a whole pass makes no swap, the
           array is already sorted -> stop early.
   PASSES: at most n-1.
   TIME  : worst/average O(n^2), best O(n) (already sorted, with flag)
   SPACE : O(1)      STABLE: yes (equal elements keep their order)
   ===================================================================== */
#include <stdio.h>

void printArray(int a[], int n)
{
    int i;
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
}

void bubbleSort(int a[], int n)
{
    int i, j, t, swapped;
    for (i = 0; i < n - 1; i++) {           /* pass number i+1 */
        swapped = 0;
        for (j = 0; j < n - 1 - i; j++) {   /* last i are already in place */
            if (a[j] > a[j + 1]) {          /* wrong order -> swap */
                t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
                swapped = 1;
            }
        }
        printf("After pass %d: ", i + 1);
        printArray(a, n);
        if (!swapped) {                     /* no swap = sorted */
            printf("No swaps in this pass -> array is sorted, stop.\n");
            break;
        }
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
    bubbleSort(a, n);
    printf("Sorted array: ");
    printArray(a, n);
    return 0;
}
