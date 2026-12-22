/* =====================================================================
   Power of a number (x to the power n) using recursion
   ---------------------------------------------------------------------
   x^n = x * x^(n-1),    base case: x^0 = 1
   power(2, 4) = 2 * 2 * 2 * 2 * power(2, 0) = 16
   TIME  : O(n)
   ===================================================================== */
#include <stdio.h>

long long power(int x, int n)
{
    if (n == 0)
        return 1;                   /* base case */
    return x * power(x, n - 1);     /* recursive case */
}

int main()
{
    int x, n;
    printf("Enter base and exponent: ");
    scanf("%d %d", &x, &n);

    if (n < 0) printf("Exponent must be 0 or more\n");
    else       printf("\n%d ^ %d = %lld\n", x, n, power(x, n));
    return 0;
}
