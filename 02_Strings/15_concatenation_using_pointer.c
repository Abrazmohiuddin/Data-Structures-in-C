/* =====================================================================
   Concatenate two strings using pointers
   ---------------------------------------------------------------------
   IDEA  : 1. move pointer d to the '\0' of the first string
           2. copy the second string from there (same as program 14)
           3. terminate
   Same logic as program 03, but pointer steps (d++) replace index steps (i++).
   ===================================================================== */
#include <stdio.h>

void concat(char *d, char *s)
{
    while (*d != '\0')      /* 1. go to the end of d */
        d++;
    while (*s != '\0') {    /* 2. append s */
        *d = *s;
        d++;
        s++;
    }
    *d = '\0';              /* 3. terminate */
}

int main()
{
    char s1[200], s2[100];

    printf("Enter first string: ");
    scanf(" %99[^\n]", s1);
    printf("Enter second string: ");
    scanf(" %99[^\n]", s2);

    concat(s1, s2);
    printf("\nAfter concatenation: %s\n", s1);
    return 0;
}
