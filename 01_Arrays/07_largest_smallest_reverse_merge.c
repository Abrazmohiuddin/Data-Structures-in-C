/* =====================================================================
   Largest and smallest element, array reversal, merging sorted arrays
   ---------------------------------------------------------------------
   LARGEST/SMALLEST : start with max = min = a[0], then compare the rest.
   REVERSAL         : swap the first and last, move inwards, n/2 swaps.
   MERGE            : compare the front elements of both SORTED arrays,
                      copy the smaller one, then copy the leftovers.
   TIME  : O(n), O(n) and O(m + n)
   (Programs 09, 10 and 11 have each part as a separate program.)
   ===================================================================== */
#include <stdio.h>
#define MAX 50

void readArray(int a[], int n)
{
    int i;
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
}

void display(int a[], int n)
{
    int i;
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");
}

void largestSmallest(int a[], int n)
{
    int i, max = a[0], min = a[0];
    for (i = 1; i < n; i++) {
        if (a[i] > max) max = a[i];
        if (a[i] < min) min = a[i];
    }
    printf("Largest = %d, Smallest = %d\n", max, min);
}

void reverse(int a[], int n)
{
    int i, t;
    for (i = 0; i < n / 2; i++) {       /* only half way */
        t = a[i];
        a[i] = a[n - 1 - i];
        a[n - 1 - i] = t;
    }
}

/* x[] and y[] must be sorted; result goes into z[] */
int merge(int x[], int m, int y[], int n, int z[])
{
    int i = 0, j = 0, k = 0;
    while (i < m && j < n) {
        if (x[i] <= y[j]) z[k++] = x[i++];
        else              z[k++] = y[j++];
    }
    while (i < m) z[k++] = x[i++];      /* leftovers of x */
    while (j < n) z[k++] = y[j++];      /* leftovers of y */
    return k;                           /* size of the merged array */
}

int main()
{
    int a[MAX], x[MAX], y[MAX], z[2 * MAX];
    int n, p, q, k;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    if (n < 1 || n > MAX) { printf("Invalid size\n"); return 0; }
    printf("Enter %d elements: ", n);
    readArray(a, n);

    largestSmallest(a, n);
    reverse(a, n);
    printf("Reversed array: ");
    display(a, n);

    printf("\nEnter sizes of two sorted arrays: ");
    scanf("%d %d", &p, &q);
    if (p < 0 || p > MAX || q < 0 || q > MAX) { printf("Invalid size\n"); return 0; }
    printf("Enter %d elements in ascending order: ", p);
    readArray(x, p);
    printf("Enter %d elements in ascending order: ", q);
    readArray(y, q);

    k = merge(x, p, y, q, z);
    printf("Merged array: ");
    display(z, k);
    return 0;
}
