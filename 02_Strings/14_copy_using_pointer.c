/* =====================================================================
   Copy a string using pointers
   ---------------------------------------------------------------------
   IDEA  : two pointers walk together: s on the source, d on the
           destination.  *d = *s;  then move both (d++, s++).
           After the loop, write the '\0' at *d.
   FAMOUS ONE-LINER:  while ((*d++ = *s++) != '\0');
           copies a character, moves both pointers, and stops right after
           copying the '\0'. We show the long form first because it is
           easier to explain in a viva.
   ===================================================================== */
#include <stdio.h>

void copy(char *d, char *s)
{
    while (*s != '\0') {
        *d = *s;            /* copy the character s points at */
        d++;                /* move both pointers forward */
        s++;
    }
    *d = '\0';              /* terminate the destination */
}

int main()
{
    char src[100], dest[100];

    printf("Enter a string: ");
    scanf(" %99[^\n]", src);

    copy(dest, src);        /* array names are passed as addresses */
    printf("\nCopied string: %s\n", dest);
    return 0;
}
