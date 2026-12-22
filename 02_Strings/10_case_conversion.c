/* =====================================================================
   Convert a string to UPPER case, lower case and toggle case
   ---------------------------------------------------------------------
   IDEA  : In ASCII, 'a' - 'A' = 97 - 65 = 32 for every letter.
             lower -> upper : ch - 32     (or ch - ('a' - 'A'))
             upper -> lower : ch + 32
           Only change LETTERS; digits, spaces etc. stay the same.
   WE WORK ON COPIES so the original string is not lost.
   TIME  : O(n)
   ===================================================================== */
#include <stdio.h>

int main()
{
    char s[100], up[100], low[100], tog[100];
    int i;

    printf("Enter a string: ");
    scanf(" %99[^\n]", s);

    for (i = 0; s[i] != '\0'; i++) {
        char ch = s[i];

        /* to UPPER */
        if (ch >= 'a' && ch <= 'z') up[i] = ch - 32;
        else                        up[i] = ch;

        /* to lower */
        if (ch >= 'A' && ch <= 'Z') low[i] = ch + 32;
        else                        low[i] = ch;

        /* toggle: upper becomes lower, lower becomes upper */
        if (ch >= 'a' && ch <= 'z')      tog[i] = ch - 32;
        else if (ch >= 'A' && ch <= 'Z') tog[i] = ch + 32;
        else                             tog[i] = ch;
    }
    up[i] = low[i] = tog[i] = '\0';     /* terminate all three copies */

    printf("\nUPPER  : %s\n", up);
    printf("lower  : %s\n", low);
    printf("tOGGLE : %s\n", tog);
    return 0;
}
