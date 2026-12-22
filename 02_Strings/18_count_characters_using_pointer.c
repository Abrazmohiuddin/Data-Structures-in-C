/* =====================================================================
   Count vowels, consonants, digits and spaces using a pointer,
       and convert the string to upper case through the pointer
   ---------------------------------------------------------------------
   IDEA  : char *p = s; then loop while (*p): look at *p, classify it,
           then p++. Writing  *p = *p - 32  changes the ORIGINAL string,
           because p points INTO it (no copy is made).
   ===================================================================== */
#include <stdio.h>

int main()
{
    char s[200];
    char *p;
    int v = 0, c = 0, d = 0, sp = 0;

    printf("Enter a string: ");
    scanf(" %99[^\n]", s);

    for (p = s; *p != '\0'; p++) {      /* p walks the whole string */
        char ch = *p;
        if (ch >= 'A' && ch <= 'Z')
            ch = ch + 32;               /* lower-case copy just for checking */

        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
            v++;
        else if (ch >= 'a' && ch <= 'z')
            c++;
        else if (ch >= '0' && ch <= '9')
            d++;
        else if (ch == ' ')
            sp++;

        if (*p >= 'a' && *p <= 'z')
            *p = *p - 32;               /* modify the real string through p */
    }

    printf("\nVowels=%d Consonants=%d Digits=%d Spaces=%d\n", v, c, d, sp);
    printf("Upper case: %s\n", s);
    return 0;
}
