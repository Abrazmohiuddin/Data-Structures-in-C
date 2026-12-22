/* =====================================================================
   Find a substring (pattern) inside a string WITHOUT strstr()
   ---------------------------------------------------------------------
   Try every start position i in the text. Compare the pattern with the
   text from there; if all characters match, the pattern starts at i.
   TIME  : O(n * m)   (n = text length, m = pattern length)
   ===================================================================== */
#include <stdio.h>

int findSubstring(char text[], char pat[])
{
    int i, j;
    for (i = 0; text[i] != '\0'; i++) {
        j = 0;
        while (pat[j] != '\0' && text[i + j] == pat[j])
            j++;
        if (pat[j] == '\0')
            return i;                   /* whole pattern matched */
    }
    return -1;
}

int main()
{
    char text[100], pat[100];
    int pos;

    printf("Enter the text: ");
    scanf(" %99[^\n]", text);
    printf("Enter the pattern: ");
    scanf(" %99[^\n]", pat);

    pos = findSubstring(text, pat);
    if (pos == -1) printf("\nPattern not found\n");
    else           printf("\nPattern found at index %d\n", pos);
    return 0;
}
