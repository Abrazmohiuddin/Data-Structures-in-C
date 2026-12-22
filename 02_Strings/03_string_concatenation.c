/* =====================================================================
   Concatenate (join) two strings WITHOUT strcat()
   ---------------------------------------------------------------------
   IDEA  : 1. walk to the END of s1 (find its '\0')       -> index i
           2. from there, copy s2 character by character   (s1[i++] = s2[j++])
           3. put '\0' at the new end.
   "Hello" + "World" -> "HelloWorld"
   TRAP  : s1 must have enough space for both strings.
   TIME  : O(len1 + len2)
   ===================================================================== */
#include <stdio.h>

int main()
{
    char s1[200], s2[100];
    int i = 0, j = 0;

    printf("Enter first string: ");
    scanf(" %99[^\n]", s1);
    printf("Enter second string: ");
    scanf(" %99[^\n]", s2);

    while (s1[i] != '\0')       /* step 1: reach the end of s1 */
        i++;

    while (s2[j] != '\0') {     /* step 2: append s2 there */
        s1[i] = s2[j];
        i++;
        j++;
    }
    s1[i] = '\0';               /* step 3: terminate */

    printf("\nConcatenated string: %s\n", s1);
    return 0;
}
