/* =====================================================================
   GCD of two numbers using Euclid's algorithm (recursion)
   ---------------------------------------------------------------------
   gcd(a, b) = gcd(b, a % b),    base case: gcd(a, 0) = a
   gcd(48, 18) -> gcd(18, 12) -> gcd(12, 6) -> gcd(6, 0) = 6
   TIME  : O(log(min(a, b)))
   ===================================================================== */
#include <stdio.h>

int gcd(int a, int b)
{
    if (b == 0)
        return a;               /* base case */
    return gcd(b, a % b);       /* smaller problem */
}

int main()
{
    int a, b;
    printf("Enter two positive numbers: ");
    scanf("%d %d", &a, &b);
    if (a < 1 || b < 1) { printf("Enter positive numbers only\n"); return 0; }

    printf("\nGCD(%d, %d) = %d\n", a, b, gcd(a, b));
    return 0;
}
