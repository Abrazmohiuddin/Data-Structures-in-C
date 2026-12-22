/* =====================================================================
   Compare two strings using pointers
   ---------------------------------------------------------------------
   IDEA  : advance both pointers while the characters match and the
           first string has not ended; then return the difference of the
           characters where they stopped (0 means equal).
   Same rule as strcmp():  0 equal,  <0 first is smaller,  >0 first is bigger
   ===================================================================== */
#include <stdio.h>

int compare(char *a, char *b)
{
    while (*a == *b && *a != '\0') {    /* equal so far, and not finished */
        a++;
        b++;
    }
    return *a - *b;                     /* difference of the stopping characters */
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
    if (r == 0)      printf("\nStrings are equal\n");
    else if (r < 0)  printf("\n\"%s\" is smaller (comes first)\n", s1);
    else             printf("\n\"%s\" is greater (comes later)\n", s1);
    return 0;
}
