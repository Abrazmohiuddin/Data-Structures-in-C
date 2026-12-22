/* =====================================================================
   Length of a string WITHOUT strlen()
   ---------------------------------------------------------------------
   IDEA  : A C string is a char array that ENDS with the null character
           '\0' (ASCII 0). "CAT" is stored as  'C' 'A' 'T' '\0'  (4 bytes).
           Length = number of characters BEFORE '\0'.
           So: start a counter at 0 and move forward until s[i] == '\0'.
   INPUT : scanf("%99s") stops at a space, so to read a full line with
           spaces we use  scanf(" %99[^\n]", s)  = "read everything up to Enter"
           (at most 99 characters, so s[100] can never overflow).
           (gets() is unsafe and removed from C11 - never use it.)
   TIME  : O(n)
   ===================================================================== */
#include <stdio.h>

int main()
{
    char s[100];
    int i = 0;

    printf("Enter a string: ");
    scanf(" %99[^\n]", s);        /* reads a whole line, spaces included */

    while (s[i] != '\0')        /* walk until the terminator */
        i++;                    /* i counts the characters */

    printf("\nLength of \"%s\" = %d\n", s, i);
    return 0;
}
