/* =====================================================================
   Rotate an array to the left by k positions
   ---------------------------------------------------------------------
   One left rotation: save a[0], shift the rest left, put it at the end.
   Repeat k times. k % n avoids useless full rounds.
   Example: 1 2 3 4 5 rotated by 2 -> 3 4 5 1 2
   TIME  : O(n * k)    SPACE : O(1)
   ===================================================================== */
#include <stdio.h>
#define MAX 100

int main()
{
    int a[MAX], n, k, i, r, first;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    if (n < 1 || n > MAX) { printf("Invalid size\n"); return 0; }
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("Rotate left by: ");
    scanf("%d", &k);
    if (k < 0) { printf("Enter a positive number\n"); return 0; }

    k = k % n;
    for (r = 0; r < k; r++) {
        first = a[0];
        for (i = 0; i < n - 1; i++)
            a[i] = a[i + 1];
        a[n - 1] = first;
    }

    printf("\nRotated array: ");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");
    return 0;
}
