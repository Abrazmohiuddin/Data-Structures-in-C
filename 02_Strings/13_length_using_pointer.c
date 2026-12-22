/* =====================================================================
   Length of a string using a POINTER
   ---------------------------------------------------------------------
   IDEA  : char *p = s;  makes p point at s[0].
           *p   is the character p points at.
           p++  moves p to the NEXT character (1 byte ahead).
           Move p until *p == '\0'. Then  length = p - s
           (subtracting two pointers into the same array gives the number
            of elements between them).
   s[i] and *(s + i) mean exactly the same thing in C.
   ===================================================================== */
#include <stdio.h>

int length(char *s)
{
    char *p = s;            /* p starts at the first character */
    while (*p != '\0')      /* same as  while (*p)  */
        p++;                /* step to the next character */
    return p - s;           /* distance from start = length */
}

int main()
{
    char s[100];

    printf("Enter a string: ");
    scanf(" %99[^\n]", s);

    printf("\nLength = %d\n", length(s));   /* s (array name) = &s[0] */
    return 0;
}
