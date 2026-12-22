/* =====================================================================
   Factorial of a number using recursion
   ---------------------------------------------------------------------
   RECURSION = a function that calls ITSELF on a smaller problem.
   Every recursive function needs TWO parts:
     1. BASE CASE      : the smallest problem, answered directly (stops it)
     2. RECURSIVE CASE : answer in terms of a smaller call
   n! = n * (n-1)!      and   0! = 1! = 1
   TRACE fact(4) = 4 * fact(3)
                       = 4 * 3 * fact(2)
                       = 4 * 3 * 2 * fact(1)  -> base case returns 1
                       = 24
   Each call waits on the STACK until the call below it returns.
   Missing base case -> infinite calls -> stack overflow (crash).
   long long holds results only up to 20!  (21! is too big).
   TIME  : O(n)    SPACE : O(n) stack frames
   ===================================================================== */
#include <stdio.h>

long long fact(int n)
{
    if (n <= 1)                 /* base case */
        return 1;
    return n * fact(n - 1);     /* recursive case: smaller problem */
}

int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    if (n < 0)
        printf("Factorial of a negative number is not defined\n");
    else if (n > 20)
        printf("Too large: 21! and above do not fit in long long\n");
    else
        printf("\n%d! = %lld\n", n, fact(n));
    return 0;
}
