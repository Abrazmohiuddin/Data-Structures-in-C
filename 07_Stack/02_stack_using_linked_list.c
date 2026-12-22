/* =====================================================================
   STACK using LINKED LIST - menu driven   (Lab program 6 (ii))
   ---------------------------------------------------------------------
   The TOP of the stack is the HEAD of a singly linked list.
   PUSH = insert at beginning:  n->next = top;  top = n;
   POP  = delete from beginning: t = top; top = top->next; free(t);
   No OVERFLOW (except when malloc fails) - the stack grows as needed.
   UNDERFLOW when top == NULL.
   All operations O(1).
   WHY the beginning and not the end? Inserting/deleting at the head is
   O(1); at the end it would need a full walk, O(n).
   ===================================================================== */
#include <stdio.h>
#include <stdlib.h>

struct node { int data; struct node *next; };
struct node *top = NULL;            /* empty stack */

void push(int val)
{
    struct node *n = (struct node *)malloc(sizeof(struct node));
    if (n == NULL) { printf("Stack Overflow (no memory)\n"); return; }
    n->data = val;
    n->next = top;                  /* new node sits above the old top */
    top = n;
    printf("Pushed %d\n", val);
}

void pop()
{
    struct node *t;
    if (top == NULL) { printf("Stack Underflow\n"); return; }
    t = top;
    top = top->next;                /* the node below becomes top */
    printf("Popped %d\n", t->data);
    free(t);
}

void peek()
{
    if (top == NULL) printf("Stack is empty\n");
    else             printf("Top element = %d\n", top->data);
}

void display()
{
    struct node *p = top;
    if (p == NULL) { printf("Stack is empty\n"); return; }
    printf("Stack (top to bottom): ");
    while (p != NULL) { printf("%d ", p->data); p = p->next; }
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
