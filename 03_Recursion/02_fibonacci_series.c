/* =====================================================================
   Fibonacci series using recursion
   ---------------------------------------------------------------------
   Series : 0 1 1 2 3 5 8 13 ...   each term = sum of previous two
   fib(0) = 0, fib(1) = 1                 <- two base cases
   fib(n) = fib(n-1) + fib(n-2)           <- TWO recursive calls (tree recursion)
   NOTE  : this is slow, O(2^n), because the same values are computed
           again and again (fib(3) is computed twice inside fib(5)).
           A loop does it in O(n). Examiners like asking this.
   ===================================================================== */
#include <stdio.h>

int fib(int n)
{
    if (n == 0) return 0;                   /* base case 1 */
    if (n == 1) return 1;                   /* base case 2 */
    return fib(n - 1) + fib(n - 2);         /* recursive case */
}

int main()
{
    int n, i;
    printf("How many terms? ");
    scanf("%d", &n);

    printf("\nFibonacci series: ");
    for (i = 0; i < n; i++)
        printf("%d ", fib(i));              /* i-th term */
    printf("\n");
    return 0;
}
