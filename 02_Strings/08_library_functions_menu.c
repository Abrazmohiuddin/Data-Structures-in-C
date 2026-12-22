/* =====================================================================
   String manipulation using library functions <string.h> (menu)
   ---------------------------------------------------------------------
   The SAME jobs as programs 01-06, done by the standard library:
     strlen(s)        -> length (not counting '\0')
     strcpy(d, s)     -> copy s into d
     strcat(d, s)     -> append s to the end of d
     strcmp(a, b)     -> 0 equal, <0 a first, >0 b first
     strrev is NOT standard C (only Turbo C), so we reverse by hand.
     strchr(s, c)     -> pointer to first c in s, or NULL
     strstr(s, t)     -> pointer to first occurrence of t in s, or NULL
   The examiner may ask for either version: know both.
   ===================================================================== */
#include <stdio.h>
#include <string.h>

int main()
{
    char s1[200], s2[100], temp[200];
    char *p;
    int ch, i, n;
    char c;

    printf("Enter first string: ");
    scanf(" %99[^\n]", s1);
    printf("Enter second string: ");
    scanf(" %99[^\n]", s2);

    while (1) {
        printf("\n1.Length 2.Copy 3.Concat 4.Compare 5.Reverse 6.Find char 7.Find substring 0.Exit\n");
        printf("Enter choice: ");
        if (scanf("%d", &ch) != 1) break;
        switch (ch) {
        case 1:
            printf("strlen(s1) = %lu, strlen(s2) = %lu\n",
                   (unsigned long)strlen(s1), (unsigned long)strlen(s2));
            break;
        case 2:
            strcpy(temp, s1);               /* temp <- s1 */
            printf("temp after strcpy(temp, s1): %s\n", temp);
            break;
        case 3:
            strcpy(temp, s1);               /* work on a copy so s1 stays unchanged */
            strcat(temp, s2);
            printf("s1 + s2 = %s\n", temp);
            break;
        case 4:
            i = strcmp(s1, s2);
            if (i == 0) printf("Equal\n");
            else if (i < 0) printf("s1 comes first\n");
            else printf("s2 comes first\n");
            break;
        case 5:
            strcpy(temp, s1);
            n = strlen(temp);
            for (i = 0; i < n / 2; i++) {   /* swap mirror characters */
                c = temp[i];
                temp[i] = temp[n - 1 - i];
                temp[n - 1 - i] = c;
            }
            printf("Reverse of s1: %s\n", temp);
            break;
        case 6:
            printf("Character to find: ");
            scanf(" %c", &c);               /* space before %c skips the old Enter */
            p = strchr(s1, c);
            if (p) printf("'%c' first found at index %ld\n", c, (long)(p - s1));  /* pointer difference = index */
            else   printf("'%c' not found\n", c);
            break;
        case 7:
            p = strstr(s1, s2);
            if (p) printf("s2 found inside s1 at index %ld\n", (long)(p - s1));
            else   printf("s2 is not a substring of s1\n");
            break;
        case 0:
            return 0;
        default:
            printf("Invalid choice\n");
        }
    }
    return 0;
}
