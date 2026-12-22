/* =====================================================================
   Second largest element of an array (one pass)
   ---------------------------------------------------------------------
   Keep two values: first (largest) and second.
     a[i] > first                -> second = first; first = a[i]
     second < a[i] < first       -> second = a[i]
   Equal values are ignored, so 9 9 5 gives 5.
   TIME  : O(n)
   ===================================================================== */
#include <stdio.h>
#define MAX 100

int main()
{
    int a[MAX], n, i, first, second = 0, found = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    if (n < 1 || n > MAX) { printf("Invalid size\n"); return 0; }
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    first = a[0];
    for (i = 1; i < n; i++) {
        if (a[i] > first) {
            second = first;             /* old largest becomes second */
            first = a[i];
            found = 1;
        } else if (a[i] < first && (!found || a[i] > second)) {
            second = a[i];
            found = 1;
        }
    }

    printf("\nLargest = %d\n", first);
    if (found) printf("Second largest = %d\n", second);
    else       printf("No second largest (all elements are equal)\n");
    return 0;
}
