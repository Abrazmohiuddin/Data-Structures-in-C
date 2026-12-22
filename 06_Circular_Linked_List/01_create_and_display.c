/* =====================================================================
   Circular (singly) Linked List: CREATE and DISPLAY
   ---------------------------------------------------------------------
   Same node as a singly list, but the LAST node points back to the
   FIRST node instead of NULL:
        head -> 10 -> 20 -> 30 --+
                ^                |
                +----------------+
   There is NO NULL anywhere, so loops must stop when we come back to
   head:  use  do { ... p = p->next; } while (p != head);
   A do-while is used because p starts AT head; a plain
   while (p != head) would not run even once.
   One node alone points to itself: head->next == head.
   ===================================================================== */
#include <stdio.h>
#include <stdlib.h>

struct node { int data; struct node *next; };
struct node *head = NULL;

struct node *createNode(int val)
{
    struct node *n = (struct node *)malloc(sizeof(struct node));
    if (n == NULL) { printf("Memory not available\n"); exit(1); }
    n->data = val;
    n->next = NULL;
    return n;
}

void create(int count)
{
    struct node *n, *tail = NULL;
    int i, val;
    for (i = 1; i <= count; i++) {
        printf("Enter data for node %d: ", i);
        scanf("%d", &val);
        n = createNode(val);
        if (head == NULL)
            head = n;
        else
            tail->next = n;
        tail = n;
        tail->next = head;          /* close the circle after every node */
    }
}

void display()
{
    struct node *p = head;
    if (head == NULL) { printf("List is empty\n"); return; }
    printf("List: ");
    do {
        printf("%d -> ", p->data);
        p = p->next;
    } while (p != head);            /* back at the start -> stop */
    printf("(back to %d)\n", head->data);
}

int main()
{
    int n;
    printf("How many nodes? ");
    scanf("%d", &n);
    create(n);
    printf("\n");
    display();
    return 0;
}
