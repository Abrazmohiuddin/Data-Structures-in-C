/* =====================================================================
   Sum, maximum and display of an array using recursion
   ---------------------------------------------------------------------
   Think of the array as  "first n-1 elements"  +  "the last element".
     sum(a, n) = sum(a, n-1) + a[n-1],    sum(a, 0) = 0
     max(a, n) = bigger of ( max(a, n-1), a[n-1] ),   max(a, 1) = a[0]
     print(a, n): print(a, n-1) first, then a[n-1]  -> prints in order
   ===================================================================== */
#include <stdio.h>

int sum(int a[], int n)
{
    if (n == 0) return 0;
    return sum(a, n - 1) + a[n - 1];
}

int maxOf(int a[], int n)
{
    int m;
    if (n == 1) return a[0];            /* one element: it is the max */
    m = maxOf(a, n - 1);                /* max of the first n-1 */
    return (a[n - 1] > m) ? a[n - 1] : m;
}

void print(int a[], int n)
{
    if (n == 0) return;
    print(a, n - 1);                    /* print first n-1 */
    printf("%d ", a[n - 1]);            /* then the last */
}

int main()
{
    int a[100], n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("\nArray : ");
    print(a, n);
    printf("\nSum   = %d\n", sum(a, n));
    printf("Max   = %d\n", maxOf(a, n));
    return 0;
}
