/* =====================================================================
   Linear QUEUE using ARRAY - menu driven
   ---------------------------------------------------------------------
   QUEUE = FIFO (First In, First Out): like a ticket line.
           insert at the REAR, delete from the FRONT.
   front = index of first element, rear = index of last element.
   EMPTY : front == -1  (or front > rear)
   FULL  : rear == MAX - 1
   ENQUEUE: if empty, front = 0;  queue[++rear] = val
   DEQUEUE: val = queue[front++];  if front > rear -> queue is empty again
   PROBLEM: after some dequeues, the boxes before front are wasted;
            the queue can say FULL even with free space at the start.
            -> this is why the CIRCULAR queue (program 02) exists.
   ===================================================================== */
#include <stdio.h>
#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

void enqueue(int val)
{
    if (rear == MAX - 1) { printf("Queue Overflow\n"); return; }
    if (front == -1) front = 0;         /* first element */
    queue[++rear] = val;
    printf("Inserted %d\n", val);
}

void dequeue()
{
    if (front == -1 || front > rear) { printf("Queue Underflow\n"); return; }
    printf("Deleted %d\n", queue[front++]);
    if (front > rear) front = rear = -1;    /* became empty: reset */
}

void display()
{
    int i;
    if (front == -1) { printf("Queue is empty\n"); return; }
    printf("Queue (front to rear): ");
    for (i = front; i <= rear; i++)
        printf("%d ", queue[i]);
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
