/* =====================================================================
   Sum of the first n natural numbers using recursion
   ---------------------------------------------------------------------
   sum(n) = n + sum(n - 1),    base case: sum(0) = 0
   sum(4) = 4 + 3 + 2 + 1 + 0 = 10      (check: n * (n + 1) / 2)
   ===================================================================== */
#include <stdio.h>

int sum(int n)
{
    if (n == 0)
        return 0;               /* base case */
    return n + sum(n - 1);      /* recursive case */
}

int main()
{
    int n;
    printf("Enter n: ");
    scanf("%d", &n);
    if (n < 0 || n > 10000) { printf("Enter a number from 0 to 10000\n"); return 0; }

    printf("\nSum of first %d natural numbers = %d\n", n, sum(n));
    return 0;
}
