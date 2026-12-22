/* =====================================================================
   Reverse a string using recursion (two ways)
   ---------------------------------------------------------------------
   WAY 1 - print in reverse:
       printRev(s): if *s is '\0' stop; else printRev(s+1) FIRST, then
       print *s. The print happens while the calls RETURN, so the last
       character is printed first.
   WAY 2 - reverse in place:
       rev(s, i, j): swap s[i], s[j], then rev(s, i+1, j-1);
       base case: i >= j
   ===================================================================== */
#include <stdio.h>

void printRev(char *s)
{
    if (*s == '\0')
        return;                 /* base case: end of string */
    printRev(s + 1);            /* first reverse-print the REST */
    printf("%c", *s);           /* then print this character */
}

void rev(char s[], int i, int j)
{
    char t;
    if (i >= j)
        return;                 /* met in the middle */
    t = s[i]; s[i] = s[j]; s[j] = t;
    rev(s, i + 1, j - 1);       /* smaller inner part */
}

int main()
{
    char s[100];
    int len = 0;

    printf("Enter a string: ");
    scanf(" %99[^\n]", s);

    printf("\nPrinted in reverse : ");
    printRev(s);
    printf("\n");

    while (s[len]) len++;
    rev(s, 0, len - 1);
    printf("Reversed in place  : %s\n", s);
    return 0;
}
