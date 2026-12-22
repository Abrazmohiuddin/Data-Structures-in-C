/* =====================================================================
   Array traversal and linear search
   ---------------------------------------------------------------------
   TRAVERSAL     : visit every element once, from index 0 to n-1.
   LINEAR SEARCH : compare the key with a[0], a[1], a[2] ... one by one.
                   Stop at the first match. If the loop ends without a
                   match, the key is not present (return -1).
   Works on sorted and unsorted arrays.
   TIME  : traversal O(n);  search best O(1), worst O(n)
   ===================================================================== */
#include <stdio.h>
#define MAX 100

void traverse(int a[], int n)
{
    int i;
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");
}

/* returns the index of key, or -1 if it is not found */
int linearSearch(int a[], int n, int key)
{
    int i;
    for (i = 0; i < n; i++)
        if (a[i] == key)
            return i;           /* match: stop immediately */
    return -1;                  /* -1 can never be a valid index */
}

int main()
{
    int a[MAX], n, i, key, pos;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    if (n < 1 || n > MAX) { printf("Invalid size\n"); return 0; }

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("\nArray elements: ");
    traverse(a, n);

    printf("Enter element to search: ");
    scanf("%d", &key);

    pos = linearSearch(a, n, key);
    if (pos == -1)
        printf("%d not found\n", key);
    else
        printf("%d found at index %d (position %d)\n", key, pos, pos + 1);
    return 0;
}
