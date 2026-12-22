/* =====================================================================
   Reverse a string WITHOUT strrev()
   ---------------------------------------------------------------------
   IDEA  : find the length, then swap s[i] with s[len-1-i] for the first
           half only. Going the whole way would undo the swaps.
   The '\0' stays where it is. strrev() is not standard C.
   TIME  : O(n)
   ===================================================================== */
#include <stdio.h>

int main()
{
    char s[100], t;
    int len = 0, i;

    printf("Enter a string: ");
    scanf(" %99[^\n]", s);

    while (s[len] != '\0')              /* find the length */
        len++;

    for (i = 0; i < len / 2; i++) {     /* swap mirror characters */
        t = s[i];
        s[i] = s[len - 1 - i];
        s[len - 1 - i] = t;
    }

    printf("\nReversed string: %s\n", s);
    return 0;
}
