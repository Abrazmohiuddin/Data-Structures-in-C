/* =====================================================================
   Reverse a string using a stack
   ---------------------------------------------------------------------
   IDEA  : push every character, then pop them all. Because the stack
           is LIFO, the LAST character pushed comes out FIRST, so the
           characters come out in reverse order.
           "STACK" -> push S,T,A,C,K -> pop K,C,A,T,S -> "KCATS"
   This is the simplest application of a stack.
   ===================================================================== */
#include <stdio.h>
#define MAX 100

char st[MAX];
int top = -1;

void push(char c) { if (top < MAX - 1) st[++top] = c; }
char pop()        { return (top == -1) ? '\0' : st[top--]; }

int main()
{
    char s[MAX];
    int i;

    printf("Enter a string: ");
    scanf(" %99[^\n]", s);

    for (i = 0; s[i] != '\0'; i++)  /* push all characters */
        push(s[i]);

    for (i = 0; top != -1; i++)     /* pop until the stack is empty */
        s[i] = pop();               /* write back into s, now reversed */

    printf("\nReversed: %s\n", s);
    return 0;
}
