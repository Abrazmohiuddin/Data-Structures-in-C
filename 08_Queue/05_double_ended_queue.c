/* =====================================================================
   DEQUE (double-ended queue) using a circular array - menu driven
   ---------------------------------------------------------------------
   Insertion and deletion are allowed at BOTH ends.
   Move forward : (i + 1) % MAX        Move backward : (i - 1 + MAX) % MAX
   EMPTY : count == 0                  FULL : count == MAX
   ===================================================================== */
#include <stdio.h>
#define MAX 5

int dq[MAX];
int front = 0, rear = -1, count = 0;

void insertFront(int val)
{
    if (count == MAX) { printf("Deque Overflow\n"); return; }
    front = (front - 1 + MAX) % MAX;        /* step back */
    dq[front] = val;
    if (count == 0) rear = front;           /* only element: both ends */
    count++;
}

void insertRear(int val)
{
    if (count == MAX) { printf("Deque Overflow\n"); return; }
    rear = (rear + 1) % MAX;                /* step forward */
    dq[rear] = val;
    if (count == 0) front = rear;
    count++;
}

void deleteFront()
{
    if (count == 0) { printf("Deque Underflow\n"); return; }
    printf("Deleted %d\n", dq[front]);
    front = (front + 1) % MAX;
    count--;
}

void deleteRear()
{
    if (count == 0) { printf("Deque Underflow\n"); return; }
    printf("Deleted %d\n", dq[rear]);
    rear = (rear - 1 + MAX) % MAX;
    count--;
}

void display()
{
    int i;
    if (count == 0) { printf("Deque is empty\n"); return; }
    printf("Deque (front to rear): ");
    for (i = 0; i < count; i++)
        printf("%d ", dq[(front + i) % MAX]);
    printf("\n");
}

int main()
{
    int ch, val;
    while (1) {
        printf("\n1.Insert front 2.Insert rear 3.Delete front 4.Delete rear 5.Display 0.Exit\n");
        printf("Enter choice: ");
        if (scanf("%d", &ch) != 1) break;
        switch (ch) {
        case 1: printf("Value: "); scanf("%d", &val); insertFront(val); display(); break;
        case 2: printf("Value: "); scanf("%d", &val); insertRear(val); display(); break;
        case 3: deleteFront(); display(); break;
        case 4: deleteRear(); display(); break;
        case 5: display(); break;
        case 0: return 0;
        default: printf("Invalid choice\n");
        }
    }
    return 0;
}
