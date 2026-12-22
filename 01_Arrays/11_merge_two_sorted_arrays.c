/* =====================================================================
   Merge two SORTED arrays into one sorted array
   ---------------------------------------------------------------------
   IDEA  : Keep one finger (index) on each array: i on a[], j on b[].
           Compare a[i] and b[j]; copy the SMALLER one into c[] and move
           only that finger. When one array is finished, copy whatever is
           left of the other one (it is already sorted).
   This is exactly the "merge" step of Merge Sort.
   TIME  : O(m + n)   SPACE : O(m + n) for the result array
   ===================================================================== */
#include <stdio.h>

int main()
{
    int a[50], b[50], c[100];
    int m, n, i, j, k;

    printf("Enter size of first sorted array: ");
    scanf("%d", &m);
    printf("Enter %d elements (ascending): ", m);
    for (i = 0; i < m; i++) scanf("%d", &a[i]);

    printf("Enter size of second sorted array: ");
    scanf("%d", &n);
    printf("Enter %d elements (ascending): ", n);
    for (j = 0; j < n; j++) scanf("%d", &b[j]);

    i = j = k = 0;                 /* i -> a, j -> b, k -> c */
    while (i < m && j < n) {       /* both arrays still have elements */
        if (a[i] <= b[j])
            c[k++] = a[i++];       /* copy, then move both fingers */
        else
            c[k++] = b[j++];
    }
    while (i < m) c[k++] = a[i++]; /* leftovers of a (if any) */
    while (j < n) c[k++] = b[j++]; /* leftovers of b (if any) */
    /* only ONE of the two loops above actually runs */

    printf("\nMerged array: ");
    for (k = 0; k < m + n; k++)
        printf("%d ", c[k]);
    printf("\n");
    return 0;
}
