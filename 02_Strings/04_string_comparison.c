/* =====================================================================
   Compare two strings WITHOUT strcmp()
   ---------------------------------------------------------------------
   IDEA  : Move through both strings together while the characters are
           equal and neither string has ended. At the first difference,
           the result is  s1[i] - s2[i]  (difference of ASCII codes):
              0   -> strings are equal
             < 0  -> s1 comes first in dictionary order
             > 0  -> s2 comes first
   NOTE  : comparison is by ASCII, so 'Z'(90) < 'a'(97).
           if (s1 == s2) compares ADDRESSES, not text - a classic mistake.
   TIME  : O(n)
   ===================================================================== */
#include <stdio.h>

int compare(char s1[], char s2[])
{
    int i = 0;
    while (s1[i] == s2[i] && s1[i] != '\0')  /* same so far and not finished */
        i++;
    return s1[i] - s2[i];    /* 0 if both reached '\0' together */
}

int main()
{
    char s1[100], s2[100];
    int r;

    printf("Enter first string: ");
    scanf(" %99[^\n]", s1);
    printf("Enter second string: ");
    scanf(" %99[^\n]", s2);

    r = compare(s1, s2);
    printf("\nResult = %d -> ", r);
    if (r == 0)
        printf("Strings are equal\n");
    else if (r < 0)
        printf("\"%s\" comes before \"%s\"\n", s1, s2);
    else
        printf("\"%s\" comes after \"%s\"\n", s1, s2);
    return 0;
}
