/* =====================================================================
   Ackermann function: an example of NESTED recursion
   ---------------------------------------------------------------------
   NESTED recursion: the argument of the recursive call is itself a
   recursive call.
     A(0, n) = n + 1
     A(m, 0) = A(m - 1, 1)
     A(m, n) = A(m - 1, A(m, n - 1))
   It grows extremely fast, so keep m <= 3 and n <= 8.
   A(1, 2) = 4,   A(2, 3) = 9,   A(3, 3) = 61
   ===================================================================== */
#include <stdio.h>

int ackermann(int m, int n)
{
    if (m == 0)
        return n + 1;                               /* base case */
    if (n == 0)
        return ackermann(m - 1, 1);
    return ackermann(m - 1, ackermann(m, n - 1));   /* nested call */
}

int main()
{
    int m, n;
    printf("Enter m (0-3) and n (0-8): ");
    scanf("%d %d", &m, &n);
    if (m < 0 || m > 3 || n < 0 || n > 8) {
        printf("Out of range: the recursion would be too deep\n");
        return 0;
    }

    printf("\nA(%d, %d) = %d\n", m, n, ackermann(m, n));
    return 0;
}
