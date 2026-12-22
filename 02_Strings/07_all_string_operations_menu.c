/* =====================================================================
   All string operations in one menu program, WITHOUT <string.h>
   ---------------------------------------------------------------------
   Length, copy, concatenation, comparison, reversal, palindrome check.
   Every function depends on one fact: a C string ends with '\0'.
   ===================================================================== */
#include <stdio.h>

int length(char s[])
{
    int i = 0;
    while (s[i] != '\0')
        i++;
    return i;
}

void copy(char dest[], char src[])
{
    int i;
    for (i = 0; src[i] != '\0'; i++)
        dest[i] = src[i];
    dest[i] = '\0';                     /* terminate the copy */
}

void concat(char s1[], char s2[])       /* s1 must have space for both */
{
    int i = length(s1), j;
    for (j = 0; s2[j] != '\0'; j++)
        s1[i + j] = s2[j];
    s1[i + j] = '\0';
}

int compare(char s1[], char s2[])       /* 0 equal, <0 s1 first, >0 s2 first */
{
    int i = 0;
    while (s1[i] == s2[i] && s1[i] != '\0')
        i++;
    return s1[i] - s2[i];
}

void reverse(char s[])
{
    int i, len = length(s);
    char t;
    for (i = 0; i < len / 2; i++) {
        t = s[i];
        s[i] = s[len - 1 - i];
        s[len - 1 - i] = t;
    }
}

int isPalindrome(char s[])
{
    int i, len = length(s);
    for (i = 0; i < len / 2; i++)
        if (s[i] != s[len - 1 - i])
            return 0;
    return 1;
}

int main()
{
    char s1[100], s2[100], temp[200];
    int ch, r;

    while (1) {
        printf("\n1.Length 2.Copy 3.Concatenate 4.Compare 5.Reverse 6.Palindrome 0.Exit\n");
        printf("Enter choice: ");
        if (scanf("%d", &ch) != 1 || ch == 0) break;
        if (ch < 1 || ch > 6) { printf("Invalid choice\n"); continue; }

        printf("Enter string: ");
        scanf(" %99[^\n]", s1);
        if (ch == 3 || ch == 4) {       /* these two need a second string */
            printf("Enter second string: ");
            scanf(" %99[^\n]", s2);
        }

        switch (ch) {
        case 1: printf("Length = %d\n", length(s1)); break;
        case 2: copy(temp, s1); printf("Copied string: %s\n", temp); break;
        case 3: copy(temp, s1); concat(temp, s2);
                printf("Concatenated string: %s\n", temp); break;
        case 4: r = compare(s1, s2);
                if (r == 0)     printf("Strings are equal\n");
                else if (r < 0) printf("First string comes first\n");
                else            printf("Second string comes first\n");
                break;
        case 5: reverse(s1); printf("Reversed string: %s\n", s1); break;
        case 6: if (isPalindrome(s1)) printf("Palindrome\n");
                else                  printf("Not a palindrome\n");
                break;
        }
    }
    return 0;
}
