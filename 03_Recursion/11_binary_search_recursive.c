/* =====================================================================
   Binary search using recursion
   ---------------------------------------------------------------------
   Same idea as the iterative version, but instead of a loop the function calls itself on
   the half that can contain the key.
     base case 1: low > high      -> not found (-1)
     base case 2: a[mid] == key   -> found (mid)
     key < a[mid] -> search(a, low, mid-1, key)
     key > a[mid] -> search(a, mid+1, high, key)
   TIME  : O(log n)   SPACE : O(log n) stack (iterative version is O(1))
   ===================================================================== */
#include <stdio.h>

int bsearch_rec(int a[], int low, int high, int key)
{
    int mid;
    if (low > high)
        return -1;                          /* empty range */
    mid = (low + high) / 2;
    if (a[mid] == key)
        return mid;
    if (key < a[mid])
        return bsearch_rec(a, low, mid - 1, key);   /* left half  */
    return bsearch_rec(a, mid + 1, high, key);      /* right half */
}

int main()
{
    int a[100], n, i, key, pos;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d sorted elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("Enter key: ");
    scanf("%d", &key);

    pos = bsearch_rec(a, 0, n - 1, key);
    if (pos == -1) printf("\n%d not found\n", key);
    else           printf("\n%d found at index %d\n", key, pos);
    return 0;
}
