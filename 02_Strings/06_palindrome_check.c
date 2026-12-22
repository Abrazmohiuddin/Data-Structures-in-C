/* =====================================================================
   Check whether a string is a palindrome
   ---------------------------------------------------------------------
   PALINDROME: reads the same forwards and backwards (MADAM, LEVEL).
   IDEA  : start = 0, end = len-1. Compare s[start] and s[end], then move
           both inwards. One mismatch means it is NOT a palindrome.
   Capital and small letters count as different here ("Madam" fails).
   TIME  : O(n)
   ===================================================================== */
#include <stdio.h>

int isPalindrome(char s[])
{
    int start = 0, end = 0;

    while (s[end] != '\0')      /* go to the '\0' */
        end++;
    end--;                      /* step back to the last character */

    while (start < end) {
        if (s[start] != s[end])
            return 0;           /* mismatch */
        start++;
        end--;
    }
    return 1;
}

int main()
{
    char s[100];

    printf("Enter a string: ");
    scanf(" %99[^\n]", s);

    if (isPalindrome(s)) printf("\n\"%s\" is a palindrome\n", s);
    else                 printf("\n\"%s\" is not a palindrome\n", s);
    return 0;
}
