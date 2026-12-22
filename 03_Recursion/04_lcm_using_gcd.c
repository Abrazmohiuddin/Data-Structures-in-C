/* =====================================================================
   LCM of two numbers using GCD
   ---------------------------------------------------------------------
   a * b = GCD * LCM,   so   LCM = a * b / GCD
   We write (a / gcd) * b: dividing first keeps the numbers small.
   LCM(12, 18) = 12 / 6 * 18 = 36
   ===================================================================== */
#include <stdio.h>

int gcd(int a, int b)
{
    if (b == 0)
        return a;
    return gcd(b, a % b);
}

long long lcm(int a, int b)
{
    return (long long)(a / gcd(a, b)) * b;
}

int main()
{
    int a, b;
    printf("Enter two positive numbers: ");
    scanf("%d %d", &a, &b);
    if (a < 1 || b < 1) { printf("Enter positive numbers only\n"); return 0; }

    printf("\nGCD(%d, %d) = %d\n", a, b, gcd(a, b));
    printf("LCM(%d, %d) = %lld\n", a, b, lcm(a, b));
    return 0;
}
