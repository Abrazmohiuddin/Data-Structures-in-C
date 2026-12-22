/* =====================================================================
   STACK using ARRAY - menu driven   (Lab program 6 (i))
   ---------------------------------------------------------------------
   STACK = LIFO (Last In, First Out): like a pile of plates; you add and
           remove only at the TOP.
   top   = index of the top element;  top == -1  means EMPTY.
   PUSH  : if top == MAX-1 -> OVERFLOW (full)   else  stack[++top] = val
           (++top first moves top up, THEN stores)
   POP   : if top == -1    -> UNDERFLOW (empty) else  val = stack[top--]
           (reads first, THEN moves top down)
   PEEK  : look at stack[top] without removing it.
   All operations are O(1).  Limitation: fixed size MAX.
   ===================================================================== */
#include <stdio.h>
#define MAX 5

int stack[MAX];
int top = -1;                       /* empty stack */

int isEmpty() { return top == -1; }
int isFull()  { return top == MAX - 1; }

void push(int val)
{
    if (isFull()) { printf("Stack Overflow\n"); return; }
    stack[++top] = val;             /* move up, then store */
    printf("Pushed %d\n", val);
}

void pop()
{
    if (isEmpty()) { printf("Stack Underflow\n"); return; }
    printf("Popped %d\n", stack[top--]);    /* read, then move down */
}

void peek()
{
    if (isEmpty()) printf("Stack is empty\n");
    else           printf("Top element = %d\n", stack[top]);
}

void display()
{
    int i;
    if (isEmpty()) { printf("Stack is empty\n"); return; }
    printf("Stack (top to bottom): ");
    for (i = top; i >= 0; i--)      /* from top downwards */
        printf("%d ", stack[i]);
    printf("\n");
}

int main()
{
    int ch, val;
    while (1) {
        printf("\n1.Push 2.Pop 3.Peek 4.Display 0.Exit\n");
        printf("Enter choice: ");
        if (scanf("%d", &ch) != 1) break;
        switch (ch) {
        case 1: printf("Value: "); scanf("%d", &val); push(val); break;
        case 2: pop(); break;
        case 3: peek(); break;
        case 4: display(); break;
        case 0: return 0;
        default: printf("Invalid choice\n");
        }
    }
    return 0;
}
