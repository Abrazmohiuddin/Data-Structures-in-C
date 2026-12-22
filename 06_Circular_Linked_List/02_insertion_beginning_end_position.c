/* =====================================================================
   Circular Linked List: INSERTION at beginning, end, position
   ---------------------------------------------------------------------
   The LAST node must always point to head. So:
   AT BEGINNING: find last; n->next = head; last->next = n; head = n;
                 (the last node must be told about the new first node)
   AT END      : find last; last->next = n; n->next = head;
   AT POSITION : same as singly (walk to node pos-1, link forward then
                 backward) - the circle is not touched.
   EMPTY LIST  : n->next = n; head = n;   (a circle of one)
   "find last" = walk until p->next == head.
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

struct node *lastNode()
{
    struct node *p = head;
    while (p->next != head)         /* last node points back to head */
        p = p->next;
    return p;
}

void insertAtBeginning(int val)
{
    struct node *n = createNode(val), *last;
    if (head == NULL) { n->next = n; head = n; return; }
    last = lastNode();
    n->next = head;                 /* new -> old first */
    last->next = n;                 /* last -> new first */
    head = n;
}

void insertAtEnd(int val)
{
    struct node *n = createNode(val), *last;
    if (head == NULL) { n->next = n; head = n; return; }
    last = lastNode();
    last->next = n;                 /* old last -> new */
    n->next = head;                 /* new last -> first */
}

void insertAtPosition(int val, int pos)
{
    struct node *n, *p = head;
    int i;
    if (pos < 1) { printf("Invalid position\n"); return; }
    if (pos == 1) { insertAtBeginning(val); return; }
    if (head == NULL) { printf("Invalid position\n"); return; }
    for (i = 1; i < pos - 1; i++) {
        p = p->next;
        if (p == head) { printf("Invalid position\n"); return; }  /* went all the way round */
    }
    n = createNode(val);
    n->next = p->next;
    p->next = n;
}

void display()
{
    struct node *p = head;
    if (head == NULL) { printf("List is empty\n"); return; }
    printf("List: ");
    do { printf("%d -> ", p->data); p = p->next; } while (p != head);
    printf("(back to %d)\n", head->data);
}

int main()
{
    int val, pos;
    printf("Value to insert at end: "); scanf("%d", &val);
    insertAtEnd(val); display();
    printf("Value to insert at end: "); scanf("%d", &val);
    insertAtEnd(val); display();
    printf("Value to insert at beginning: "); scanf("%d", &val);
    insertAtBeginning(val); display();
    printf("Value and position: "); scanf("%d %d", &val, &pos);
    insertAtPosition(val, pos); display();
    return 0;
}
