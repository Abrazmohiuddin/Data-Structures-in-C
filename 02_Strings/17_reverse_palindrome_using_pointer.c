/* =====================================================================
   Reverse a string and check palindrome using TWO pointers
   ---------------------------------------------------------------------
   IDEA  : start = pointer to first char, end = pointer to last char.
           Palindrome: compare *start and *end, move inwards.
           Reverse  : swap *start and *end, move inwards.
           Stop when start >= end (they met in the middle).
   Pointers can be compared with < and > when they point into the SAME
   array.
   ===================================================================== */
#include <stdio.h>

int isPalindrome(char *s)
{
    char *start = s, *end = s;
    while (*end != '\0') end++;     /* end now at '\0' */
    end--;                          /* step back to the last real character */

    while (start < end) {
        if (*start != *end)
            return 0;               /* mismatch */
        start++;
        end--;
    }
    return 1;
}

void reverse(char *s)
{
    char *start = s, *end = s, t;
    while (*end != '\0') end++;
    end--;

    while (start < end) {
        t = *start;                 /* swap the two characters */
        *start = *end;
        *end = t;
        start++;
        end--;
    }
}

int main()
{
    char s[100];

    printf("Enter a string: ");
    scanf(" %99[^\n]", s);

    if (isPalindrome(s)) printf("\n\"%s\" is a palindrome\n", s);
    else                 printf("\n\"%s\" is not a palindrome\n", s);

    reverse(s);
    printf("Reversed: %s\n", s);
    return 0;
}
