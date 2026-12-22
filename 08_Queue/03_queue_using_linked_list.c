/* =====================================================================
   QUEUE using LINKED LIST - menu driven
   ---------------------------------------------------------------------
   Keep TWO pointers: front (first node) and rear (last node).
   ENQUEUE = insert at END using rear (O(1)):
             rear->next = n;  rear = n;   (if empty: front = rear = n)
   DEQUEUE = delete from BEGINNING using front (O(1)):
             t = front; front = front->next; free(t);
             if front becomes NULL, set rear = NULL too!
   No overflow, no wasted space.
   ===================================================================== */
#include <stdio.h>
#include <stdlib.h>

struct node { int data; struct node *next; };
struct node *front = NULL, *rear = NULL;

void enqueue(int val)
{
    struct node *n = (struct node *)malloc(sizeof(struct node));
    if (n == NULL) { printf("Queue Overflow (no memory)\n"); return; }
    n->data = val;
    n->next = NULL;
    if (rear == NULL)                   /* empty queue */
        front = rear = n;
    else {
        rear->next = n;                 /* join after the last */
        rear = n;
    }
    printf("Inserted %d\n", val);
}

void dequeue()
{
    struct node *t;
    if (front == NULL) { printf("Queue Underflow\n"); return; }
    t = front;
    front = front->next;
    if (front == NULL) rear = NULL;     /* queue became empty */
    printf("Deleted %d\n", t->data);
    free(t);
}

void display()
{
    struct node *p = front;
    if (p == NULL) { printf("Queue is empty\n"); return; }
    printf("Queue (front to rear): ");
    while (p != NULL) { printf("%d ", p->data); p = p->next; }
    printf("\n");
}

int main()
{
    int ch, val;
    while (1) {
        printf("\n1.Enqueue 2.Dequeue 3.Display 0.Exit\n");
        printf("Enter choice: ");
        if (scanf("%d", &ch) != 1) break;
        switch (ch) {
        case 1: printf("Value: "); scanf("%d", &val); enqueue(val); break;
        case 2: dequeue(); break;
        case 3: display(); break;
        case 0: return 0;
        default: printf("Invalid choice\n");
        }
    }
    return 0;
}
