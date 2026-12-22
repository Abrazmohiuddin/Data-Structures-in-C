/* =====================================================================
   CIRCULAR QUEUE using ARRAY - menu driven   (Lab program 7)
   ---------------------------------------------------------------------
   IDEA  : treat the array as a ring. After index MAX-1 comes index 0.
           Moving forward is always   i = (i + 1) % MAX
           so freed boxes at the start are REUSED.
   EMPTY : front == -1
   FULL  : (rear + 1) % MAX == front    (rear is just behind front)
   ENQUEUE: if empty -> front = rear = 0
            else      -> rear = (rear + 1) % MAX
            cq[rear] = val
   DEQUEUE: val = cq[front]
            if front == rear (it was the only element) -> front = rear = -1
            else -> front = (front + 1) % MAX
   DISPLAY: start at front, step with % MAX, stop after printing rear.
   EXAMPLE (MAX=5): insert 10 20 30 40 50 -> FULL; delete 2;
            insert 60 -> goes to index 0 (wrap-around).
   ===================================================================== */
#include <stdio.h>
#define MAX 5

int cq[MAX];
int front = -1, rear = -1;

int isEmpty() { return front == -1; }
int isFull()  { return (rear + 1) % MAX == front; }

void enqueue(int val)
{
    if (isFull()) { printf("Queue Overflow\n"); return; }
    if (isEmpty()) front = rear = 0;    /* very first element */
    else rear = (rear + 1) % MAX;       /* step forward around the ring */
    cq[rear] = val;
    printf("Inserted %d at index %d\n", val, rear);
}

void dequeue()
{
    if (isEmpty()) { printf("Queue Underflow\n"); return; }
    printf("Deleted %d from index %d\n", cq[front], front);
    if (front == rear)                  /* the last element was removed */
        front = rear = -1;
    else
        front = (front + 1) % MAX;
}

void display()
{
    int i;
    if (isEmpty()) { printf("Queue is empty\n"); return; }
    printf("Queue (front to rear): ");
    i = front;
    while (1) {
        printf("%d ", cq[i]);
        if (i == rear) break;           /* printed the last one */
        i = (i + 1) % MAX;
    }
    printf("  [front=%d, rear=%d]\n", front, rear);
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
