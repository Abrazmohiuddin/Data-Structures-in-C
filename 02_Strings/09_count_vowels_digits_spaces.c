/* =====================================================================
   Count vowels, consonants, digits, spaces and special characters
   ---------------------------------------------------------------------
   IDEA  : Visit each character once and decide which group it is in,
           using ASCII ranges:
              'a'..'z' (97..122),  'A'..'Z' (65..90)  -> letters
              '0'..'9' (48..57)                       -> digits
              ' '                                     -> space
              anything else                           -> special
           A letter is a vowel if it is one of a e i o u (either case),
           otherwise it is a consonant.
   ORDER MATTERS: check vowel first, then "other letter" = consonant.
   TIME  : O(n)
   ===================================================================== */
#include <stdio.h>

int main()
{
    char s[200], ch;
    int i, v = 0, c = 0, d = 0, sp = 0, other = 0;

    printf("Enter a string: ");
    scanf(" %99[^\n]", s);

    for (i = 0; s[i] != '\0'; i++) {
        ch = s[i];
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')
            v++;
        else if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
            c++;                        /* a letter but not a vowel */
        else if (ch >= '0' && ch <= '9')
            d++;
        else if (ch == ' ')
            sp++;
        else
            other++;
    }

    printf("\nVowels     : %d\n", v);
    printf("Consonants : %d\n", c);
    printf("Digits     : %d\n", d);
    printf("Spaces     : %d\n", sp);
    printf("Special    : %d\n", other);
    return 0;
}
