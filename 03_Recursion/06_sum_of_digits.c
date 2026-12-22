/* =====================================================================
   Sum of digits of a number using recursion
   ---------------------------------------------------------------------
   n % 10 = last digit,   n / 10 = number without its last digit
   sumDigits(n) = (n % 10) + sumDigits(n / 10),   base case: n == 0
   sumDigits(472) = 2 + 7 + 4 + 0 = 13
   ===================================================================== */
#include <stdio.h>

int sumDigits(int n)
{
    if (n == 0)
        return 0;                       /* no digits left */
    return (n % 10) + sumDigits(n / 10);
}

int main()
{
    int n;
    printf("Enter a positive number: ");
    scanf("%d", &n);
    if (n < 0) { printf("Enter a positive number only\n"); return 0; }

    printf("\nSum of digits of %d = %d\n", n, sumDigits(n));
    return 0;
}
