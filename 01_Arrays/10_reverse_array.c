/* =====================================================================
   Reverse an array in place (without a second array)
   ---------------------------------------------------------------------
   IDEA  : Two indices: i at the start, j at the end. Swap a[i] and a[j],
           then move them towards each other (i++, j--). Stop when they
           meet in the middle (i >= j). Only n/2 swaps are needed.
   SWAP  : uses a temporary variable:  t = x;  x = y;  y = t;
   TIME  : O(n)     SPACE : O(1)
   ===================================================================== */
#include <stdio.h>

int main()
{
    int a[100], n, i, j, t;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    i = 0;              /* left end  */
    j = n - 1;          /* right end */
    while (i < j) {     /* stop at the middle; going further would undo the swaps */
        t = a[i];
        a[i] = a[j];
        a[j] = t;
        i++;
        j--;
    }

    printf("\nReversed array: ");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");
    return 0;
}
