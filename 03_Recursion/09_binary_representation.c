/* =====================================================================
   Print the binary representation of a number using recursion
   ---------------------------------------------------------------------
   n % 2 = last bit,   n / 2 = the remaining bits.
   Print the remaining bits FIRST, then the last bit, so the bits come
   out in the correct order (left to right).
   13 -> 6 -> 3 -> 1      printed while returning: 1 1 0 1
   base case: n is 0 or 1, print it directly.
   ===================================================================== */
#include <stdio.h>

void printBinary(int n)
{
    if (n > 1)
        printBinary(n / 2);     /* higher bits first */
    printf("%d", n % 2);        /* then this bit */
}

int main()
{
    int n;
    printf("Enter a positive number: ");
    scanf("%d", &n);
    if (n < 0) { printf("Enter a positive number only\n"); return 0; }

    printf("\nBinary of %d = ", n);
    printBinary(n);
    printf("\n");
    return 0;
}
