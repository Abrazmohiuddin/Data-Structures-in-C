/* =====================================================================
   Copy one string into another WITHOUT strcpy()
   ---------------------------------------------------------------------
   IDEA  : Copy character by character: dest[i] = src[i], until src[i]
           is '\0'. Then put '\0' at the end of dest yourself, otherwise
           dest is not a proper string (printf would run past the end).
   WHY NOT  dest = src; ?  Arrays cannot be assigned in C. The name of an
           array is a fixed address; you must copy the contents.
   TIME  : O(n)
   ===================================================================== */
#include <stdio.h>

int main()
{
    char src[100], dest[100];
    int i;

    printf("Enter a string: ");
    scanf(" %99[^\n]", src);

    for (i = 0; src[i] != '\0'; i++)
        dest[i] = src[i];       /* copy one character */
    dest[i] = '\0';             /* VERY IMPORTANT: terminate the copy */

    printf("\nSource      : %s\n", src);
    printf("Copied string: %s\n", dest);
    return 0;
}
