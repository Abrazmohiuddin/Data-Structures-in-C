/* =====================================================================
   QUEUE using TWO STACKS - menu driven
   ---------------------------------------------------------------------
   ENQUEUE : push on stack s1.
   DEQUEUE : if s2 is empty, move everything from s1 to s2 (this reverses
             the order, so the oldest element is on top). Then pop s2.
   Two reversals = original order = FIFO.
   MAX is the size of each stack.
   ===================================================================== */
#include <stdio.h>
#define MAX 50

int s1[MAX], s2[MAX];
int top1 = -1, top2 = -1;

void enqueue(int val)
{
    if (top1 == MAX - 1) { printf("Queue Overflow\n"); return; }
    s1[++top1] = val;
    printf("Inserted %d\n", val);
}

void dequeue()
{
    if (top1 == -1 && top2 == -1) { printf("Queue Underflow\n"); return; }
    if (top2 == -1)                     /* refill s2 only when it is empty */
        while (top1 != -1)
            s2[++top2] = s1[top1--];
    printf("Deleted %d\n", s2[top2--]);
}

void display()
{
    int i;
    if (top1 == -1 && top2 == -1) { printf("Queue is empty\n"); return; }
    printf("Queue (front to rear): ");
    for (i = top2; i >= 0; i--)  printf("%d ", s2[i]);   /* oldest first */
    for (i = 0; i <= top1; i++)  printf("%d ", s1[i]);   /* then the newer ones */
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
