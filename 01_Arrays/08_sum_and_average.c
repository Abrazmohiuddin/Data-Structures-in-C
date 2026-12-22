/* =====================================================================
   Read n elements into an array, display them, find sum and average
   ---------------------------------------------------------------------
   IDEA  : An array is n boxes of the same type placed side by side in
           memory. Box i is reached directly as a[i] (index starts at 0).
           "Traversal" means visiting every box once, from 0 to n-1.
   STEPS : 1. read n          2. read a[0] .. a[n-1] with a loop
           3. loop again, print each a[i] and add it to sum
           4. average = sum / n  (cast to float, or 7/2 gives 3, not 3.5)
   TIME  : O(n)     SPACE : O(1) extra
   ===================================================================== */
#include <stdio.h>
#define MAX 100                 /* largest array we allow */

int main()
{
    int a[MAX];                 /* the array: MAX boxes of int */
    int n, i;
    int sum = 0;                /* ALWAYS start a sum at 0 (garbage otherwise) */
    float avg;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n <= 0 || n > MAX) {    /* guard: never go outside the array */
        printf("Invalid size\n");
        return 0;
    }

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)     /* i runs 0,1,...,n-1  (NOT <= n) */
        scanf("%d", &a[i]);     /* &a[i] = address of box i */

    printf("\nArray elements: ");
    for (i = 0; i < n; i++) {   /* traversal: visit each box once */
        printf("%d ", a[i]);
        sum = sum + a[i];       /* accumulate */
    }

    avg = (float)sum / n;       /* cast first, so division is not integer */

    printf("\nSum     = %d\n", sum);
    printf("Average = %.2f\n", avg);
    return 0;
}
