/* =====================================================================
   Convert INFIX expression to POSTFIX using a stack
   ---------------------------------------------------------------------
   INFIX  : operator between operands   A+B*C
   POSTFIX: operator after operands     ABC*+   (no brackets needed)
   PRECEDENCE: ^ (3)  >  * / (2)  >  + - (1)
   ALGORITHM (scan left to right):
     operand  (letter/digit)  -> write it to the output
     '('                      -> push
     ')'                      -> pop and write until '(' ; discard '('
     operator op              -> while top has precedence >= op, pop & write
                                 (for ^ only while it is > op);
                                 then push op
     end of input             -> pop and write everything left
   ^ is RIGHT-associative: A^B^C means A^(B^C), so an equal ^ on the
   stack is NOT popped. All the other operators are left-associative.
   EXAMPLE: A+B*C  ->  ABC*+      (A+B)*C  ->  AB+C*
   ===================================================================== */
#include <stdio.h>
#include <ctype.h>
#define MAX 100

char st[MAX];
int top = -1;

void push(char c) { st[++top] = c; }
char pop()        { return st[top--]; }
char peek()       { return st[top]; }

int prec(char op)
{
    if (op == '^') return 3;
    if (op == '*' || op == '/') return 2;
    if (op == '+' || op == '-') return 1;
    return 0;                               /* '(' has the lowest */
}

int main()
{
    char in[MAX], post[MAX];
    int i, k = 0;

    printf("Enter infix expression (no spaces): ");
    scanf("%99s", in);

    for (i = 0; in[i] != '\0'; i++) {
        char c = in[i];
        if (isalnum(c))                     /* operand */
            post[k++] = c;
        else if (c == '(')
            push(c);
        else if (c == ')') {
            while (top != -1 && peek() != '(')
                post[k++] = pop();
            if (top == -1) { printf("Invalid: extra )\n"); return 0; }
            pop();                          /* remove the '(' */
        } else {                            /* operator */
            while (top != -1 && (prec(peek()) > prec(c) ||
                   (prec(peek()) == prec(c) && c != '^')))
                post[k++] = pop();          /* higher/equal ones go out first */
            push(c);
        }
    }
    while (top != -1) {                     /* empty the stack */
        if (peek() == '(') { printf("Invalid: missing )\n"); return 0; }
        post[k++] = pop();
    }
    post[k] = '\0';

    printf("\nPostfix: %s\n", post);
    return 0;
}
