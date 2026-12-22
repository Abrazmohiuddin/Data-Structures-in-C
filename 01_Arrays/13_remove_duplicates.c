/* =====================================================================
   Remove duplicate elements from an array (keeps the first copy)
   ---------------------------------------------------------------------
   k = number of unique elements kept so far, stored in a[0..k-1].
   For each a[i], look for it in a[0..k-1]. If it is not there, keep it.
   TIME  : O(n^2)    SPACE : O(1)
   ===================================================================== */
#include <stdio.h>
#define MAX 100

int main()
{
    int a[MAX], n, i, j, k = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    if (n < 1 || n > MAX) { printf("Invalid size\n"); return 0; }
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for (i = 0; i < n; i++) {
        for (j = 0; j < k; j++)
            if (a[j] == a[i])
                break;                  /* already kept */
        if (j == k)                     /* loop finished: a[i] is new */
            a[k++] = a[i];
    }

    printf("\nWithout duplicates: ");
    for (i = 0; i < k; i++)
        printf("%d ", a[i]);
    printf("\n");
    return 0;
}
