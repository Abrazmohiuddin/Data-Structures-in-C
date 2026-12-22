/* =====================================================================
   Check balanced parentheses  ( ) { } [ ]  using a stack
   ---------------------------------------------------------------------
   RULE  : scan left to right
           opening bracket  -> push it
           closing bracket  -> stack empty?           -> NOT balanced
                               top is not its partner? -> NOT balanced
                               else pop
           at the end: stack must be EMPTY, otherwise some bracket
           was never closed.
   "{[()]}" balanced,  "([)]" not balanced,  "((" not balanced
   ===================================================================== */
#include <stdio.h>
#define MAX 100

char st[MAX];
int top = -1;

void push(char c) { st[++top] = c; }
char pop()        { return st[top--]; }

int isMatching(char open, char close)       /* are these partners? */
{
    return (open == '(' && close == ')') ||
           (open == '{' && close == '}') ||
           (open == '[' && close == ']');
}

int isBalanced(char *e)
{
    int i;
    for (i = 0; e[i] != '\0'; i++) {
        char c = e[i];
        if (c == '(' || c == '{' || c == '[')
            push(c);
        else if (c == ')' || c == '}' || c == ']') {
            if (top == -1)                  /* closing with nothing open */
                return 0;
            if (!isMatching(pop(), c))      /* wrong partner */
                return 0;
        }
        /* any other character (letters, + - ...) is ignored */
    }
    return top == -1;                       /* everything opened was closed */
}

int main()
{
    char e[MAX];
    printf("Enter an expression: ");
    scanf(" %99[^\n]", e);

    if (isBalanced(e)) printf("\nBalanced\n");
    else               printf("\nNot balanced\n");
    return 0;
}
