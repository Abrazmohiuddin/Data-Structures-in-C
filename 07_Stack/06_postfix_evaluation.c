/* =====================================================================
   Evaluate a POSTFIX expression using a stack (single-digit operands)
   ---------------------------------------------------------------------
   ALGORITHM (scan left to right):
     digit    -> push its value  (c - '0' turns '7' into 7)
     operator -> b = pop();  a = pop();  push(a op b)
                 ORDER MATTERS: the FIRST pop is the RIGHT operand.
   At the end the stack holds exactly one value: the answer.
   EXAMPLE 23*54*+ :  2 3 * -> 6;  5 4 * -> 20;  6 20 + -> 26
   ===================================================================== */
#include <stdio.h>
#include <ctype.h>
#define MAX 100

int st[MAX];
int top = -1;

void push(int v) { st[++top] = v; }
int  pop()       { return st[top--]; }

int main()
{
    char e[MAX];
    int i, a, b;

    printf("Enter postfix expression (e.g. 23*54*+): ");
    scanf("%99s", e);

    for (i = 0; e[i] != '\0'; i++) {
        char c = e[i];
        if (isdigit(c))
            push(c - '0');                  /* character -> number */
        else {
            if (top < 1) { printf("Invalid postfix expression\n"); return 0; }
            b = pop();                      /* right operand */
            a = pop();                      /* left operand  */
            switch (c) {
            case '+': push(a + b); break;
            case '-': push(a - b); break;
            case '*': push(a * b); break;
            case '/':
                if (b == 0) { printf("Division by zero\n"); return 0; }
                push(a / b); break;
            default:
                printf("Invalid character: %c\n", c); return 0;
            }
            printf("  %d %c %d = %d\n", a, c, b, st[top]);
        }
    }
    if (top != 0) { printf("Invalid postfix expression\n"); return 0; }
    printf("\nResult = %d\n", pop());
    return 0;
}
