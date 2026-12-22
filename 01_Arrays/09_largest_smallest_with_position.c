/* =====================================================================
   Find the largest and smallest element of an array (with positions)
   ---------------------------------------------------------------------
   IDEA  : Assume the FIRST element is both the max and the min. Then walk
           through the rest; whenever an element beats the current max
           (or min), replace it. After one pass, the answer is ready.
   WHY a[0] and not 0? If all numbers are negative, max = 0 would be
           wrong. Starting with a real element of the array is always safe.
   TIME  : O(n)  (one pass, n-1 comparisons for each)   SPACE : O(1)
   ===================================================================== */
#include <stdio.h>

int main()
{
    int a[100], n, i;
    int max, min, maxPos, minPos;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    max = min = a[0];           /* first element is our first guess */
    maxPos = minPos = 0;

    for (i = 1; i < n; i++) {   /* start from 1: a[0] already used */
        if (a[i] > max) {       /* found something bigger */
            max = a[i];
            maxPos = i;
        }
        if (a[i] < min) {       /* found something smaller */
            min = a[i];
            minPos = i;
        }
    }

    printf("\nLargest  = %d at position %d\n", max, maxPos + 1);  /* +1: humans count from 1 */
    printf("Smallest = %d at position %d\n", min, minPos + 1);
    return 0;
}
