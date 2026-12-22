/* =====================================================================
   Binary search (iterative)   -- array MUST be sorted (ascending)
   ---------------------------------------------------------------------
   IDEA  : Look at the middle element.
             key == a[mid]  -> found
             key <  a[mid]  -> key can only be in the LEFT half  (high = mid-1)
             key >  a[mid]  -> key can only be in the RIGHT half (low  = mid+1)
           Each step throws away half the array, so very few steps.
   STOP  : when low > high, the search space is empty -> not found.
   TIME  : O(log n)   (n = 1000 needs at most 10 comparisons)
   SPACE : O(1)
   ===================================================================== */
#include <stdio.h>

int binarySearch(int a[], int n, int key)
{
    int low = 0, high = n - 1, mid;

    while (low <= high) {               /* "<=" : a single element is still a range */
        mid = (low + high) / 2;         /* middle index */
        printf("  low=%d high=%d mid=%d a[mid]=%d\n", low, high, mid, a[mid]);
        if (a[mid] == key)
            return mid;                 /* found */
        else if (key < a[mid])
            high = mid - 1;             /* discard right half */
        else
            low = mid + 1;              /* discard left half */
    }
    return -1;                          /* not found */
}

int main()
{
    int a[100], n, i, key, pos;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements in ASCENDING order: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter element to search: ");
    scanf("%d", &key);
    printf("\n");

    pos = binarySearch(a, n, key);
    if (pos == -1)
        printf("%d not found\n", key);
    else
        printf("%d found at index %d\n", key, pos);
    return 0;
}
